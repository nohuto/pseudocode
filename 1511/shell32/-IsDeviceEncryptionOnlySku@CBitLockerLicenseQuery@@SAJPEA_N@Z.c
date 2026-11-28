/*
 * XREFs of ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z @ 0x18030E43C
 * Callers:
 *     ?Evaluate@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18030E1F0 (-Evaluate@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@P.c)
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18030E270 (-Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStor.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x18030E560 (-IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall CBitLockerLicenseQuery::IsDeviceEncryptionOnlySku(bool *a1)
{
  __int64 result; // rax
  bool v3; // [rsp+20h] [rbp-18h] BYREF

  result = CBitLockerLicenseQuery::IsFeatureEnabled(L"SecureStartupFeature-Enabled-Premium", &v3);
  if ( (int)result >= 0 && !v3 )
    return CBitLockerLicenseQuery::IsFeatureEnabled(L"SecureStartupFeature-Enabled-DeviceEncryption", a1);
  return result;
}
