/*
 * XREFs of GlobalAlloc @ 0x18005C430
 * Callers:
 *     CreateDBWinMutex @ 0x18005BF84 (CreateDBWinMutex.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

HGLOBAL __stdcall GlobalAlloc(UINT uFlags, SIZE_T dwBytes)
{
  SIZE_T v2; // rsi
  __int16 v3; // bx
  _RTL_HANDLE_TABLE_ENTRY *v4; // r14
  UINT v5; // edi
  int v6; // ecx
  PVOID v7; // rbx
  _RTL_HANDLE_TABLE_ENTRY *v9; // r12
  PRTL_HANDLE_TABLE_ENTRY Handle; // rax
  _RTL_HANDLE_TABLE_ENTRY *v11; // r15
  _RTL_HANDLE_TABLE_ENTRY *Heap; // rax

  v2 = dwBytes;
  v3 = uFlags;
  v4 = 0LL;
  if ( (uFlags & 0xFFFF808D) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  else
  {
    v5 = (uFlags >> 3) & 8;
    if ( (uFlags & 2) != 0 )
    {
      v9 = 0LL;
      RtlLockHeap(BaseHeap);
      Handle = RtlAllocateHandle(&BaseHeapHandleTable, 0LL);
      v11 = Handle;
      if ( Handle )
      {
        v4 = Handle + 1;
        if ( v2 )
        {
          Heap = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(
                                              BaseHeap,
                                              v5 | (KernelBaseGlobalData + 0x100000) | 0x301,
                                              v2);
          v9 = Heap;
          if ( Heap )
          {
            RtlSetUserValueHeap(BaseHeap, 1u, Heap, v4);
          }
          else
          {
            LOWORD(v11->Flags) = 1;
            RtlFreeHandle(&BaseHeapHandleTable, v11);
            v11 = 0LL;
            RtlSetLastWin32Error(8u);
          }
        }
      }
      else
      {
        RtlSetLastWin32Error(8u);
      }
      RtlUnlockHeap(BaseHeap);
      if ( v11 )
      {
        v11[1].NextFree = v9;
        if ( v9 )
          LOWORD(v11->Flags) = 1;
        else
          LOWORD(v11->Flags) = 9;
        if ( (v3 & 0x100) != 0 )
          LOWORD(v11->Flags) |= 4u;
        if ( (v3 & 2) != 0 )
          LOWORD(v11->Flags) |= 2u;
        if ( (v3 & 0x2000) != 0 )
          LOWORD(v11->Flags) |= 0x8000u;
        return v4;
      }
      return v9;
    }
    else
    {
      v6 = v5 | 0x400;
      if ( (v3 & 0x2000) == 0 )
        v6 = v5;
      if ( !dwBytes )
        v2 = 1LL;
      v7 = RtlAllocateHeap(BaseHeap, v6 | (KernelBaseGlobalData + 0x100000), v2);
      if ( !v7 )
        RtlSetLastWin32Error(8u);
      return v7;
    }
  }
}
