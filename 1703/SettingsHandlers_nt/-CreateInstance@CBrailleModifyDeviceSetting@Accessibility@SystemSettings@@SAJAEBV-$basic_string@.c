/*
 * XREFs of ?CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x18005EC00
 * Callers:
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060910 (-GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$Make@VCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@@12@XZ @ 0x180058EF8 (--$Make@VCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@YA-AV.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18005C574 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x18005FA18 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006E82C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FB104 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::CreateInstance(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  void *v5; // rcx
  int DeviceInfoForId; // eax
  unsigned int v7; // ebx
  _QWORD v9[2]; // [rsp+28h] [rbp-59h] BYREF
  void *v10[4]; // [rsp+38h] [rbp-49h] BYREF
  __int16 v11; // [rsp+58h] [rbp-29h]
  __int64 v12; // [rsp+68h] [rbp-19h]
  __int64 v13; // [rsp+70h] [rbp-11h]
  __int16 v14; // [rsp+78h] [rbp-9h]
  __int64 v15; // [rsp+88h] [rbp+7h]
  __int64 v16; // [rsp+90h] [rbp+Fh]
  __int16 v17; // [rsp+98h] [rbp+17h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+27h]
  __int64 v19; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v9[1] = -2LL;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CBrailleModifyDeviceSetting>((__int64)v9);
  v4 = v9[0];
  v5 = (void *)(v9[0] + 240LL);
  if ( v9[0] + 240LL != a1 )
    std::wstring::assign(v5);
  v10[3] = (void *)7;
  v10[2] = 0LL;
  LOWORD(v10[0]) = 0;
  v13 = 7LL;
  v12 = 0LL;
  v11 = 0;
  v16 = 7LL;
  v15 = 0LL;
  v14 = 0;
  v19 = 7LL;
  v18 = 0LL;
  v17 = 0;
  DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(v5, a1, v10);
  v7 = DeviceInfoForId;
  if ( DeviceInfoForId >= 0 )
  {
    if ( (__int16 *)(v4 + 272) != &v17 )
      std::wstring::assign((void *)(v4 + 272));
    *(_BYTE *)(v4 + 304) = 0;
    v9[0] = 0LL;
    *a2 = v4;
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x698,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)DeviceInfoForId);
  }
  SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v10);
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(v9);
  return v7;
}
