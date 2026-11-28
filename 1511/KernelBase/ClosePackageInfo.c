/*
 * XREFs of ClosePackageInfo @ 0x180034C10
 * Callers:
 *     <none>
 * Callees:
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180033F6C (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180034BE4 (-Free@ARI@@YAXPEAX@Z.c)
 */

LONG __stdcall ClosePackageInfo(PACKAGE_INFO_REFERENCE packageInfoReference)
{
  void *v1; // rdx
  void *v3; // rdx

  if ( !packageInfoReference )
    return 87;
  ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry((ARI **)packageInfoReference, v1);
  ARI::Free((ARI *)packageInfoReference, v3);
  return 0;
}
