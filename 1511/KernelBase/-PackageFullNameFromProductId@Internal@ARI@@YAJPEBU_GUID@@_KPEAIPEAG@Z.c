/*
 * XREFs of ?PackageFullNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@_KPEAIPEAG@Z @ 0x1800B8AA0
 * Callers:
 *     PackageFullNameFromProductId @ 0x1800B8D90 (PackageFullNameFromProductId.c)
 * Callees:
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x1800B8718 (-FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z.c)
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800BA76C (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 */

int __fastcall ARI::Internal::PackageFullNameFromProductId(
        struct _GUID *this,
        const struct _GUID *a2,
        const struct PACKAGE_ID *a3,
        unsigned int *a4)
{
  int result; // eax
  unsigned __int16 *v7; // r9
  unsigned __int8 *v8; // [rsp+20h] [rbp-178h] BYREF
  unsigned __int16 v9[168]; // [rsp+30h] [rbp-168h] BYREF

  if ( !this || !a2 || !a3 || a3->reserved && !a4 )
    return 87;
  LODWORD(v8) = 322;
  result = ReservedForLocalUse::FormatPackageId(this, a2, (unsigned int *)&v8, v9);
  if ( !result )
    return ARI::Internal::PackageFullNameFromId((ARI::Internal *)v9, a3, a4, v7);
  return result;
}
