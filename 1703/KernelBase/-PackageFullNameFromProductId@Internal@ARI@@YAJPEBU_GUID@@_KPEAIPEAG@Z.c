/*
 * XREFs of ?PackageFullNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@_KPEAIPEAG@Z @ 0x18006DB68
 * Callers:
 *     PackageFullNameFromProductId @ 0x18006DB60 (PackageFullNameFromProductId.c)
 * Callees:
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18006DBFC (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x18006DF90 (-FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

int __fastcall ARI::Internal::PackageFullNameFromProductId(
        ARI::Internal *this,
        const struct _GUID *a2,
        const struct PACKAGE_ID *a3,
        unsigned int *a4)
{
  int result; // eax
  unsigned __int16 *v7; // r9
  unsigned __int8 *v8; // [rsp+20h] [rbp-178h] BYREF
  unsigned int v9[84]; // [rsp+30h] [rbp-168h] BYREF

  if ( !this || !a2 || !a3 || a3->reserved && !a4 )
    return 87;
  LODWORD(v8) = 322;
  result = ReservedForLocalUse::FormatPackageId(this, a2, (unsigned __int64)&v8, v9, v8);
  if ( !result )
    return ARI::Internal::PackageFullNameFromId((ARI::Internal *)v9, a3, a4, v7);
  return result;
}
