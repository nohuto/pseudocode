/*
 * XREFs of ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1800B86F4
 * Callers:
 *     ?ApplicationUserModelIdFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1800B8314 (-ApplicationUserModelIdFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 *     PackageFamilyNameFromProductId @ 0x1800B8C10 (PackageFamilyNameFromProductId.c)
 * Callees:
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800133CC (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x1800B83B0 (-FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z.c)
 */

unsigned int __fastcall ARI::Internal::PackageFamilyNameFromProductId(
        ARI::Internal *this,
        const struct PACKAGE_ID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  unsigned int result; // eax
  unsigned __int16 *v7; // r9
  unsigned __int8 *v8; // [rsp+20h] [rbp-178h] BYREF
  unsigned __int16 v9[168]; // [rsp+30h] [rbp-168h] BYREF

  if ( !this || !a2 || a2->reserved && !a3 )
    return 87;
  LODWORD(v8) = 322;
  result = ReservedForLocalUse::FormatPackageId(this, 0LL, (unsigned int *)&v8, v9);
  if ( !result )
    return ARI::Internal::PackageFamilyNameFromId((ARI::Internal *)v9, a2, a3, v7);
  return result;
}
