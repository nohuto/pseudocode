/*
 * XREFs of ?Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180068BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18005C574 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x18005FA18 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x1800697B0 (-ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006E82C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::Invoke(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        HWND a2)
{
  int DeviceInfoForId; // eax
  SystemSettings::Accessibility::CBrailleLogicSingleton *v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  void *v8[4]; // [rsp+38h] [rbp-39h] BYREF
  __int16 v9; // [rsp+58h] [rbp-19h]
  __int64 v10; // [rsp+68h] [rbp-9h]
  __int64 v11; // [rsp+70h] [rbp-1h]
  __int16 v12; // [rsp+78h] [rbp+7h]
  __int64 v13; // [rsp+88h] [rbp+17h]
  __int64 v14; // [rsp+90h] [rbp+1Fh]
  _WORD v15[8]; // [rsp+98h] [rbp+27h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+37h]
  __int64 v17; // [rsp+B0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v8[3] = (void *)7;
  v8[2] = 0LL;
  LOWORD(v8[0]) = 0;
  v11 = 7LL;
  v10 = 0LL;
  v9 = 0;
  v14 = 7LL;
  v13 = 0LL;
  v12 = 0;
  v17 = 7LL;
  v16 = 0LL;
  v15[0] = 0;
  DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                      (__int64)this,
                      (__int64)this + 208,
                      (__int64)v8);
  v5 = DeviceInfoForId;
  if ( DeviceInfoForId >= 0 )
  {
    if ( v15 != (_WORD *)((char *)this + 240) )
      std::wstring::assign(v15);
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::ModifyDevice(
                        v4,
                        (const struct SystemSettings::Accessibility::BrailleDeviceInfo *)v8);
    v5 = DeviceInfoForId;
    if ( DeviceInfoForId >= 0 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803388C0);
      v5 = 0;
      goto LABEL_9;
    }
    v6 = 1773LL;
  }
  else
  {
    v6 = 1771LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
    (const char *)(unsigned int)DeviceInfoForId);
LABEL_9:
  SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v8);
  return v5;
}
