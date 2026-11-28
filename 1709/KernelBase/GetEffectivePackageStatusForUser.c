/*
 * XREFs of GetEffectivePackageStatusForUser @ 0x180053C90
 * Callers:
 *     <none>
 * Callees:
 *     GetPackageStatus @ 0x180052D40 (GetPackageStatus.c)
 *     GetPackageStatusForUser @ 0x180053190 (GetPackageStatusForUser.c)
 */

__int64 __fastcall GetEffectivePackageStatusForUser(void *a1, char *a2, int *a3)
{
  unsigned int PackageStatus; // ecx
  void *v7; // r9
  int v9; // [rsp+40h] [rbp+18h] BYREF
  int v10; // [rsp+48h] [rbp+20h] BYREF

  if ( !a3 )
    return 87LL;
  PackageStatus = GetPackageStatus(a2, &v10);
  if ( !PackageStatus )
  {
    PackageStatus = GetPackageStatusForUser(a1, (ARI::Internal *)a2, (unsigned __int16 *)&v9, v7);
    if ( !PackageStatus )
      *a3 = v10 | v9;
  }
  return PackageStatus;
}
