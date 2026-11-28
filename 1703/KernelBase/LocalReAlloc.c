/*
 * XREFs of LocalReAlloc @ 0x18005DCB0
 * Callers:
 *     BaseDllFormatMessage @ 0x1800366F0 (BaseDllFormatMessage.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

HLOCAL __stdcall LocalReAlloc(HLOCAL hMem, SIZE_T uBytes, UINT uFlags)
{
  char v3; // r14
  _RTL_HANDLE_TABLE_ENTRY *Heap; // rbx
  UINT v6; // r15d
  int v8; // esi
  UINT v9; // r12d
  int v10; // esi
  void **v11; // rdi
  _RTL_HANDLE_TABLE_ENTRY *NextFree; // r8
  int v13; // esi
  unsigned int v14; // esi
  _RTL_HANDLE_TABLE_ENTRY *v15; // rsi
  __int16 v16; // ax
  int v17; // eax
  _RTL_HANDLE_TABLE_ENTRY *v18; // rax

  v3 = uFlags;
  Heap = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
  if ( (uFlags & 0xFFFFF00D) != 0 || (v6 = uFlags & 0xF00, v6 != 0 && (uFlags & 0x80u) == 0) )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v8 = 0;
  if ( (uFlags & 0x40) != 0 )
    v8 = 8;
  v9 = uFlags & 2;
  if ( (uFlags & 2) == 0 )
    v8 |= 0x10u;
  RtlLockHeap(BaseHeap);
  v10 = v8 | 1;
  if ( ((unsigned __int8)Heap & 8) == 0 )
  {
    if ( v3 < 0 )
      goto LABEL_38;
    Heap = (_RTL_HANDLE_TABLE_ENTRY *)RtlReAllocateHeap(BaseHeap, v10 | (KernelBaseGlobalData + 1310720), Heap, uBytes);
    if ( Heap )
      goto LABEL_38;
    goto LABEL_37;
  }
  v11 = (void **)&Heap[-1];
  if ( RtlIsValidHandle(&BaseHeapHandleTable, Heap - 1) )
  {
    if ( v3 < 0 )
    {
      if ( v6 )
      {
        *(_WORD *)v11 |= 4u;
        goto LABEL_38;
      }
      v16 = -5;
    }
    else
    {
      NextFree = Heap->NextFree;
      if ( !uBytes )
      {
        Heap = 0LL;
        if ( NextFree )
        {
          if ( v9 )
          {
            if ( !*((_WORD *)v11 + 1) )
            {
              LOBYTE(v17) = RtlFreeHeap(BaseHeap, v10 | 1, NextFree);
              if ( v17 )
              {
                v11[1] = 0LL;
                *(_WORD *)v11 |= 8u;
                Heap = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
              }
            }
          }
        }
        else
        {
          Heap = (_RTL_HANDLE_TABLE_ENTRY *)hMem;
        }
        goto LABEL_38;
      }
      v13 = v10 | 0x300;
      if ( NextFree )
      {
        if ( v9 || !*((_WORD *)v11 + 1) )
          v14 = v13 & 0xFFFFFFEF;
        else
          v14 = v13 | 0x10;
        v15 = (_RTL_HANDLE_TABLE_ENTRY *)RtlReAllocateHeap(
                                           BaseHeap,
                                           v14 | (KernelBaseGlobalData + 1310720),
                                           NextFree,
                                           uBytes);
      }
      else
      {
        v18 = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(BaseHeap, v13 | (KernelBaseGlobalData + 1310720), uBytes);
        v15 = v18;
        if ( v18 )
          RtlSetUserValueHeap(BaseHeap, 1u, v18, Heap);
      }
      if ( !v15 )
      {
        Heap = 0LL;
LABEL_37:
        RtlSetLastWin32Error(8u);
        goto LABEL_38;
      }
      Heap->NextFree = v15;
      v16 = -9;
    }
    *(_WORD *)v11 &= v16;
  }
  else
  {
    RtlSetLastWin32Error(6u);
    Heap = 0LL;
  }
LABEL_38:
  RtlUnlockHeap(BaseHeap);
  return Heap;
}
