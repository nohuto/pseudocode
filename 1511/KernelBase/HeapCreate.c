/*
 * XREFs of HeapCreate @ 0x180060AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall HeapCreate(DWORD flOptions, SIZE_T dwInitialSize, SIZE_T dwMaximumSize)
{
  DWORD v3; // ecx
  int v4; // eax
  PVOID Heap; // rbx

  v3 = flOptions & 0x40005 | 0x1000;
  v4 = 0;
  if ( dwMaximumSize >= (unsigned int)PageSize
    || (dwMaximumSize ? (dwMaximumSize = (unsigned int)PageSize) : (v4 = 16 * PageSize, v3 |= 2u), !v4) )
  {
    if ( dwInitialSize > dwMaximumSize )
      dwMaximumSize = dwInitialSize;
  }
  Heap = RtlCreateHeap(v3, 0LL, dwMaximumSize, dwInitialSize, 0LL, 0LL);
  if ( !Heap )
    RtlSetLastWin32Error(8u);
  return Heap;
}
