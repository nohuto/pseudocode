/*
 * XREFs of FsLibInitializeDAS @ 0x1C021CA54
 * Callers:
 *     DriverEntry @ 0x1C021B394 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void FsLibInitializeDAS()
{
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&FsLibExtentArrayLookasideList,
    0LL,
    0LL,
    0x200u,
    0x1000uLL,
    0x6C454446u,
    0);
  ExInitializePagedLookasideList(
    (PPAGED_LOOKASIDE_LIST)&FsLibExtentsDescriptorLookasideList,
    0LL,
    0LL,
    0x200u,
    0xFFFD0uLL,
    0x64454446u,
    0);
  ExInitializeNPagedLookasideList(&FsLibDsmBufferLookasideList, 0LL, 0LL, 0x200u, 0x100000uLL, 0x62444446u, 0);
}
