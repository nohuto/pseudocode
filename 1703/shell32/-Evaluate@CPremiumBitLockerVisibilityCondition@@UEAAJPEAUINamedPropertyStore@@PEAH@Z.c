/*
 * XREFs of ?Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180279040
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x1802792B8 (-IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall CPremiumBitLockerVisibilityCondition::Evaluate(
        CPremiumBitLockerVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  __int64 result; // rax
  BOOL v5; // ecx
  bool v6; // [rsp+20h] [rbp-18h] BYREF

  result = CBitLockerLicenseQuery::IsFeatureEnabled(L"SecureStartupFeature-Enabled-Premium", &v6);
  v5 = 0;
  if ( (int)result >= 0 )
    v5 = v6;
  *a3 = v5;
  return result;
}
