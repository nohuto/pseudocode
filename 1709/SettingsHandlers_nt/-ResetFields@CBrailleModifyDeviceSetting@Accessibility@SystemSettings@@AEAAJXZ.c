/*
 * XREFs of ?ResetFields@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@AEAAJXZ @ 0x1800643CC
 * Callers:
 *     ?SetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800652D0 (-SetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800555B4 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180058D1C (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180067FB0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::ResetFields(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this)
{
  int DeviceInfoForId; // eax
  unsigned int v3; // ebx
  void *v5[4]; // [rsp+38h] [rbp-39h] BYREF
  __int16 v6; // [rsp+58h] [rbp-19h]
  __int64 v7; // [rsp+68h] [rbp-9h]
  __int64 v8; // [rsp+70h] [rbp-1h]
  __int16 v9; // [rsp+78h] [rbp+7h]
  __int64 v10; // [rsp+88h] [rbp+17h]
  __int64 v11; // [rsp+90h] [rbp+1Fh]
  __int16 v12; // [rsp+98h] [rbp+27h] BYREF
  __int64 v13; // [rsp+A8h] [rbp+37h]
  __int64 v14; // [rsp+B0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v5[3] = (void *)7;
  v5[2] = 0LL;
  LOWORD(v5[0]) = 0;
  v8 = 7LL;
  v7 = 0LL;
  v6 = 0;
  v11 = 7LL;
  v10 = 0LL;
  v9 = 0;
  v14 = 7LL;
  v13 = 0LL;
  v12 = 0;
  DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                      (__int64)this,
                      (__int64)this + 256,
                      (__int64)v5);
  v3 = DeviceInfoForId;
  if ( DeviceInfoForId >= 0 )
  {
    if ( (__int16 *)((char *)this + 288) != &v12 )
      std::wstring::assign((char *)this + 288);
    *((_BYTE *)this + 320) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleModifyDeviceSetting *)((char *)this + 32),
      (const WCHAR *)&stru_180303638);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleModifyDeviceSetting *)((char *)this + 32),
      (const WCHAR *)&stru_1803037B0);
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x78C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)DeviceInfoForId);
  }
  SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v5);
  return v3;
}
