/*
 * XREFs of GlobalAlloc @ 0x1800594C0
 * Callers:
 *     CreateDBWinMutex @ 0x18005900C (CreateDBWinMutex.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

HGLOBAL __stdcall GlobalAlloc(UINT uFlags, SIZE_T dwBytes)
{
  SIZE_T v2; // rdi
  __int16 v3; // bx
  _RTL_HANDLE_TABLE_ENTRY *v4; // r14
  int v5; // esi
  PVOID v6; // rbx
  _RTL_HANDLE_TABLE_ENTRY *v8; // r12
  PRTL_HANDLE_TABLE_ENTRY Handle; // rax
  _RTL_HANDLE_TABLE_ENTRY *v10; // r15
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
    v5 = 0;
    if ( (uFlags & 0x40) != 0 )
      v5 = 8;
    if ( (uFlags & 2) != 0 )
    {
      v8 = 0LL;
      RtlLockHeap(BaseHeap);
      Handle = RtlAllocateHandle(&BaseHeapHandleTable, 0LL);
      v10 = Handle;
      if ( Handle )
      {
        v4 = Handle + 1;
        if ( v2 )
        {
          Heap = (_RTL_HANDLE_TABLE_ENTRY *)RtlAllocateHeap(
                                              BaseHeap,
                                              v5 | (KernelBaseGlobalData + 0x100000) | 0x301,
                                              v2);
          v8 = Heap;
          if ( Heap )
          {
            RtlSetUserValueHeap(BaseHeap, 1u, Heap, v4);
          }
          else
          {
            LOWORD(v10->Flags) = 1;
            RtlFreeHandle(&BaseHeapHandleTable, v10);
            v10 = 0LL;
            RtlSetLastWin32Error(8u);
          }
        }
      }
      else
      {
        RtlSetLastWin32Error(8u);
      }
      RtlUnlockHeap(BaseHeap);
      if ( v10 )
      {
        v10[1].NextFree = v8;
        if ( v8 )
          LOWORD(v10->Flags) = 1;
        else
          LOWORD(v10->Flags) = 9;
        if ( (v3 & 0x100) != 0 )
          LOWORD(v10->Flags) |= 4u;
        if ( (v3 & 2) != 0 )
          LOWORD(v10->Flags) |= 2u;
        if ( (v3 & 0x2000) != 0 )
          LOWORD(v10->Flags) |= 0x8000u;
        return v4;
      }
      return v8;
    }
    else
    {
      if ( (uFlags & 0x2000) != 0 )
        v5 |= 0x400u;
      if ( !dwBytes )
        v2 = 1LL;
      v6 = RtlAllocateHeap(BaseHeap, v5 | (KernelBaseGlobalData + 0x100000), v2);
      if ( !v6 )
        RtlSetLastWin32Error(8u);
      return v6;
    }
  }
}
