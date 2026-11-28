/*
 * XREFs of LocalReAlloc @ 0x180057690
 * Callers:
 *     BaseDllFormatMessage @ 0x180028124 (BaseDllFormatMessage.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

HLOCAL __stdcall LocalReAlloc(HLOCAL hMem, SIZE_T uBytes, UINT uFlags)
{
  char v3; // r14
  UINT v6; // r15d
  int v8; // edi
  UINT v9; // r12d
  int v10; // edi
  __int16 *v11; // rsi
  _QWORD *v12; // r14
  void *v13; // r8
  int v14; // edi
  unsigned int v15; // edi
  PVOID Heap; // rdi
  __int16 v17; // ax
  __int16 v18; // ax
  int v19; // eax
  PVOID v20; // rax

  v3 = uFlags;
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
  if ( ((unsigned __int8)hMem & 8) == 0 )
  {
    if ( v3 < 0 )
      goto LABEL_37;
    hMem = RtlReAllocateHeap(BaseHeap, v10 | (KernelBaseGlobalData + 1310720), hMem, uBytes);
    if ( hMem )
      goto LABEL_37;
    goto LABEL_11;
  }
  v11 = (__int16 *)((char *)hMem - 8);
  if ( !RtlIsValidHandle(&BaseHeapHandleTable, (PRTL_HANDLE_TABLE_ENTRY)hMem - 1) )
  {
    RtlSetLastWin32Error(6u);
    hMem = 0LL;
    goto LABEL_37;
  }
  if ( v3 < 0 )
  {
    v18 = *v11;
    if ( v6 )
      v17 = v18 | 4;
    else
      v17 = v18 & 0xFFFB;
    goto LABEL_21;
  }
  v12 = hMem;
  v13 = *(void **)hMem;
  if ( uBytes )
  {
    v14 = v10 | 0x300;
    if ( v13 )
    {
      if ( v9 || !v11[1] )
        v15 = v14 & 0xFFFFFFEF;
      else
        v15 = v14 | 0x10;
      Heap = RtlReAllocateHeap(BaseHeap, v15 | (KernelBaseGlobalData + 1310720), v13, uBytes);
    }
    else
    {
      v20 = RtlAllocateHeap(BaseHeap, v14 | (KernelBaseGlobalData + 1310720), uBytes);
      Heap = v20;
      if ( v20 )
        RtlSetUserValueHeap(BaseHeap, 1u, v20, hMem);
    }
    if ( !Heap )
    {
      hMem = 0LL;
LABEL_11:
      RtlSetLastWin32Error(8u);
      goto LABEL_37;
    }
    *(_QWORD *)hMem = Heap;
    v17 = *v11 & 0xFFF7;
LABEL_21:
    *v11 = v17;
    goto LABEL_37;
  }
  hMem = 0LL;
  if ( v13 )
  {
    if ( !v9 )
      goto LABEL_37;
    if ( v11[1] )
      goto LABEL_37;
    LOBYTE(v19) = RtlFreeHeap(BaseHeap, v10 | 1, v13);
    if ( !v19 )
      goto LABEL_37;
    *v12 = 0LL;
    *v11 |= 8u;
  }
  hMem = v11 + 4;
LABEL_37:
  RtlUnlockHeap(BaseHeap);
  return hMem;
}
