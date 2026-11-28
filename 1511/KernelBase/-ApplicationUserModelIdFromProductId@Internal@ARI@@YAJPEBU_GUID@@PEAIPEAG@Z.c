/*
 * XREFs of ?ApplicationUserModelIdFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1800B867C
 * Callers:
 *     ApplicationUserModelIdFromProductId @ 0x1800B8D70 (ApplicationUserModelIdFromProductId.c)
 * Callees:
 *     ?FormatApplicationUserModelId@Internal@ARI@@YAJPEBG0PEAIPEAG@Z @ 0x180034DB4 (-FormatApplicationUserModelId@Internal@ARI@@YAJPEBG0PEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1800B8A0C (-PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 */

int __fastcall ARI::Internal::ApplicationUserModelIdFromProductId(
        ARI::Internal *this,
        struct _GUID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  int result; // eax
  struct _GUID v7; // [rsp+20h] [rbp-B8h] BYREF
  unsigned int v8[36]; // [rsp+30h] [rbp-A8h] BYREF

  if ( !this || !a2 || a2->Data1 && !a3 )
    return 87;
  v7.Data1 = 65;
  result = ARI::Internal::PackageFamilyNameFromProductId(this, &v7, v8, a4);
  if ( !result )
    return ARI::Internal::FormatApplicationUserModelId(
             (ARI::Internal *)v8,
             (ReservedForLocalUse *)L"WP",
             (unsigned __int16 *)a2,
             a3);
  return result;
}
