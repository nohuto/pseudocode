/*
 * XREFs of ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803235F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x180016664 (-IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z @ 0x1803237B0 (-IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x1803238D4 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 */

__int64 __fastcall CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition::Evaluate(
        CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  bool v3; // bl
  __int64 result; // rax
  bool v6; // cl
  bool v7; // [rsp+20h] [rbp-18h] BYREF
  bool v8; // [rsp+21h] [rbp-17h] BYREF
  bool v9; // [rsp+22h] [rbp-16h] BYREF

  *a3 = 0;
  v3 = 0;
  v8 = 0;
  v7 = 0;
  v9 = 0;
  result = CBitLockerLicenseQuery::IsDeviceEncryptionOnlySku(&v9);
  if ( (int)result >= 0 )
  {
    if ( v9 )
      result = CBitLockerLicenseQuery::IsFeatureEnabled(
                 L"SecureStartupFeature-Enabled-DeviceEncryption-BlockRevert",
                 &v8);
    if ( (int)result >= 0 )
    {
      v6 = v8;
      if ( v8 )
      {
        result = CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned(&v7);
        v6 = v8;
        v3 = v7;
      }
      if ( (int)result >= 0 && v6 && !v3 )
        *a3 = 1;
    }
  }
  return result;
}
