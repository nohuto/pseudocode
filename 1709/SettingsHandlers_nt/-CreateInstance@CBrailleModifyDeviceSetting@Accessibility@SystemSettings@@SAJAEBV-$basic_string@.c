/*
 * XREFs of ?CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x180057C24
 * Callers:
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005A0B0 (-GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ??0CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800548B8 (--0CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800555B4 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180058D1C (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180067FB0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::CreateInstance(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *a1,
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting **a2)
{
  SystemSettings::Accessibility::CBrailleModifyDeviceSetting *v4; // rdi
  SystemSettings::Accessibility::CBrailleModifyDeviceSetting *v5; // rax
  SystemSettings::Accessibility::CBrailleModifyDeviceSetting *v6; // rbx
  void *v7; // rcx
  int DeviceInfoForId; // eax
  unsigned int v9; // ebx
  __int64 v11[2]; // [rsp+28h] [rbp-69h] BYREF
  void *v12[4]; // [rsp+38h] [rbp-59h] BYREF
  __int16 v13; // [rsp+58h] [rbp-39h]
  __int64 v14; // [rsp+68h] [rbp-29h]
  __int64 v15; // [rsp+70h] [rbp-21h]
  __int16 v16; // [rsp+78h] [rbp-19h]
  __int64 v17; // [rsp+88h] [rbp-9h]
  __int64 v18; // [rsp+90h] [rbp-1h]
  __int16 v19; // [rsp+98h] [rbp+7h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+17h]
  __int64 v21; // [rsp+B0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v11[1] = -2LL;
  *a2 = 0LL;
  v4 = 0LL;
  v11[0] = 0LL;
  v5 = (SystemSettings::Accessibility::CBrailleModifyDeviceSetting *)operator new(
                                                                       0x148uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x148uLL);
    v4 = SystemSettings::Accessibility::CBrailleModifyDeviceSetting::CBrailleModifyDeviceSetting(v6);
    v11[0] = (__int64)v4;
  }
  v7 = (char *)v4 + 256;
  if ( (SystemSettings::Accessibility::CBrailleModifyDeviceSetting *)((char *)v4 + 256) != a1 )
    std::wstring::assign(v7);
  v12[3] = (void *)7;
  v12[2] = 0LL;
  LOWORD(v12[0]) = 0;
  v15 = 7LL;
  v14 = 0LL;
  v13 = 0;
  v18 = 7LL;
  v17 = 0LL;
  v16 = 0;
  v21 = 7LL;
  v20 = 0LL;
  v19 = 0;
  DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(v7, a1, v12);
  v9 = DeviceInfoForId;
  if ( DeviceInfoForId >= 0 )
  {
    if ( (__int16 *)((char *)v4 + 288) != &v19 )
      std::wstring::assign((char *)v4 + 288);
    *((_BYTE *)v4 + 320) = 0;
    v11[0] = 0LL;
    *a2 = v4;
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x72F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)DeviceInfoForId);
  }
  SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v12);
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(v11);
  return v9;
}
