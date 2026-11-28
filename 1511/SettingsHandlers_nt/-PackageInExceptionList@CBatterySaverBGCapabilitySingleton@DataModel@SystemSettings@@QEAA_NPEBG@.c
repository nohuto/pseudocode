/*
 * XREFs of ?PackageInExceptionList@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAA_NPEBG@Z @ 0x18005C588
 * Callers:
 *     ?_InsertNewAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJPEAUIPackage@StateRepository@Internal@Windows@@HPEAUHSTRING__@@@Z @ 0x18005F83C (-_InsertNewAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJPEAUI.c)
 *     ?get_IsApplicable@CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800634E0 (-get_IsApplicable@CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CBatterySaverAppExemptionControl@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800636B0 (-get_IsApplicable@CBatterySaverAppExemptionControl@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 */

char __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::PackageInExceptionList(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        const WCHAR *a2)
{
  const wchar_t **v3; // rdi
  int v4; // ebx
  const wchar_t *v5; // rsi
  LONG v6; // eax
  bool v7; // sf
  UINT32 packageFamilyNameLength[4]; // [rsp+20h] [rbp-A8h] BYREF
  WCHAR packageFamilyName[64]; // [rsp+30h] [rbp-98h] BYREF

  v3 = (const wchar_t **)off_1802F8D70;
  v4 = 0;
  while ( 1 )
  {
    v5 = *v3;
    packageFamilyNameLength[0] = 64;
    v6 = PackageFamilyNameFromFullName(a2, packageFamilyNameLength, packageFamilyName);
    v7 = v6 < 0;
    if ( v6 > 0 )
      v7 = 1;
    if ( !v7 && !_wcsicmp(v5, (const wchar_t *)packageFamilyName) )
      break;
    ++v4;
    ++v3;
    if ( (unsigned __int64)v4 >= 2 )
      return 0;
  }
  return 1;
}
