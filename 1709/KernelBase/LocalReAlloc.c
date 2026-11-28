/*
 * XREFs of LocalReAlloc @ 0x180061A40
 * Callers:
 *     BaseDllFormatMessage @ 0x1800467F0 (BaseDllFormatMessage.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

HLOCAL __stdcall LocalReAlloc(HLOCAL hMem, SIZE_T uBytes, UINT uFlags)
{
  char v3; // r14
  _RTL_HANDLE_TABLE_ENTRY *Heap; // rbx
  UINT v6; // r15d
  UINT v7; // esi
  UINT v8; // r13d
  int v9; // esi
  void **v10; // rdi
  _RTL_HANDLE_TABLE_ENTRY *NextFree; // r8
  int v12; // esi
  unsigned int v13; // esi
  _RTL_HANDLE_TABLE_ENTRY *v14; // rsi
  __int16 v15; // ax
  int v16; // eax
  _RTL_HANDLE_TABLE_ENTRY *v17; // rax

  v3 = uFlags;
  Heap = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
  if ( (uFlags & 0xFFFFF00D) == 0 )
  {
    v6 = uFlags & 0xF00;
    if ( (uFlags & 0xF00) == 0 || (uFlags & 0x80u) != 0 )
    {
      v7 = (uFlags >> 3) & 8 | 0x10;
      v8 = uFlags & 2;
      if ( (uFlags & 2) != 0 )
        v7 = (uFlags >> 3) & 8;
      RtlLockHeap(BaseHeap);
      v9 = v7 | 1;
      if ( ((unsigned __int8)Heap & 8) == 0 )
      {
        if ( v3 < 0 )
          goto LABEL_35;
        Heap = (_RTL_HANDLE_TABLE_ENTRY *)RtlReAllocateHeap(
                                            BaseHeap,
                                            v9 | (KernelBaseGlobalData + 1310720),
                                            Heap,
                                            uBytes);
        if ( Heap )
          goto LABEL_35;
        goto LABEL_34;
      }
      v10 = (void **)&Heap[-1];
      if ( RtlIsValidHandle(&BaseHeapHandleTable, Heap - 1) )
      {
        if ( v3 < 0 )
        {
          if ( v6 )
          {
            *(_WORD *)v10 |= 4u;
            goto LABEL_35;
          }
          v15 = -5;
        }
        else
        {
          NextFree = Heap->NextFree;
          if ( !uBytes )
          {
            Heap = 0LL;
            if ( NextFree )
            {
              if ( v8 )
              {
                if ( !*((_WORD *)v10 + 1) )
                {
                  LOBYTE(v16) = RtlFreeHeap(BaseHeap, v9 | 1, NextFree);
                  if ( v16 )
                  {
                    v10[1] = 0LL;
                    *(_WORD *)v10 |= 8u;
                    Heap = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
                  }
                }
              }
            }
            else
            {
              Heap = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
            }
            goto LABEL_35;
          }
          v12 = v9 | 0x300;
          if ( NextFree )
          {
            if ( v8 || !*((_WORD *)v10 + 1) )
              v13 = v12 & 0xFFFFFFEF;
            else
              v13 = v12 | 0x10;
            v14 = (_RTL_HANDLE_TABLE_ENTRY *)RtlReAllocateHeap(
                                               BaseHeap,
                                               v13 | (KernelBaseGlobalData + 1310720),
                                               NextFree,
                                               uBytes);
          }
          else
          {
            v17 = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(BaseHeap, v12 | (KernelBaseGlobalData + 1310720), uBytes);
            v14 = v17;
            if ( v17 )
              RtlSetUserValueHeap(BaseHeap, 1u, v17, Heap);
          }
          if ( !v14 )
          {
            Heap = 0LL;
LABEL_34:
            RtlSetLastWin32Error(8u);
            goto LABEL_35;
          }
          Heap->NextFree = v14;
          v15 = -9;
        }
        *(_WORD *)v10 &= v15;
      }
      else
      {
        RtlSetLastWin32Error(6u);
        Heap = 0LL;
      }
LABEL_35:
      RtlUnlockHeap(BaseHeap);
      return Heap;
    }
  }
  RtlSetLastWin32Error(0x57u);
  return 0LL;
}
