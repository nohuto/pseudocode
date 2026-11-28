/*
 * XREFs of ClosePackageInfo @ 0x18000CE70
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18000CEA0 (-Free@ARI@@YAXPEAX@Z.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18000E854 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 */

LONG __stdcall ClosePackageInfo(PACKAGE_INFO_REFERENCE packageInfoReference)
{
  void *v2; // rdx

  if ( !packageInfoReference )
    return 87;
  ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry((ARI::ProcessPackageGraphEntry *)packageInfoReference);
  ARI::Free((ARI *)packageInfoReference, v2);
  return 0;
}
