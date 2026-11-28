/*
 * XREFs of ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1800C9574
 * Callers:
 *     ?ApplicationUserModelIdFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1800C9398 (-ApplicationUserModelIdFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 *     PackageFamilyNameFromProductId @ 0x1800CA6A0 (PackageFamilyNameFromProductId.c)
 * Callees:
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18001A3E0 (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x18006DF90 (-FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Internal::PackageFamilyNameFromProductId(
        ARI::Internal *this,
        const struct PACKAGE_ID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  __int64 result; // rax
  unsigned __int16 *v7; // r9
  unsigned __int8 *v8; // [rsp+20h] [rbp-178h] BYREF
  unsigned __int16 v9[168]; // [rsp+30h] [rbp-168h] BYREF

  if ( !this || !a2 || a2->reserved && !a3 )
    return 87LL;
  LODWORD(v8) = 322;
  result = ReservedForLocalUse::FormatPackageId(this, 0LL, (unsigned int *)&v8, v9);
  if ( !(_DWORD)result )
    return ARI::Internal::PackageFamilyNameFromId((ARI::Internal *)v9, a2, a3, v7);
  return result;
}
