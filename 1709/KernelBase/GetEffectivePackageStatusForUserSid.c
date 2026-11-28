/*
 * XREFs of GetEffectivePackageStatusForUserSid @ 0x180054110
 * Callers:
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x180056A40 (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 * Callees:
 *     GetPackageStatus @ 0x180052D40 (GetPackageStatus.c)
 *     GetPackageStatusForUserSid @ 0x1800540E0 (GetPackageStatusForUserSid.c)
 */

__int64 __fastcall GetEffectivePackageStatusForUserSid(ARI::Internal *a1, char *a2, int *a3)
{
  unsigned int PackageStatus; // ecx
  int v8; // [rsp+40h] [rbp+18h] BYREF
  int v9; // [rsp+48h] [rbp+20h] BYREF

  if ( !a3 )
    return 87LL;
  PackageStatus = GetPackageStatus(a2, &v9);
  if ( !PackageStatus )
  {
    PackageStatus = GetPackageStatusForUserSid(a1, (ARI::Internal *)a2, (unsigned __int16 *)&v8);
    if ( !PackageStatus )
      *a3 = v9 | v8;
  }
  return PackageStatus;
}
