/*
 * XREFs of ?get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180069440
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800555B4 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180058D1C (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x180068194 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        bool *a2)
{
  int DeviceInfoForId; // eax
  unsigned int v4; // ebx
  void *v6[4]; // [rsp+38h] [rbp-49h] BYREF
  __int16 v7; // [rsp+58h] [rbp-29h]
  __int64 v8; // [rsp+68h] [rbp-19h]
  __int64 v9; // [rsp+70h] [rbp-11h]
  _WORD v10[8]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v11; // [rsp+88h] [rbp+7h]
  __int64 v12; // [rsp+90h] [rbp+Fh]
  __int16 v13; // [rsp+98h] [rbp+17h]
  __int64 v14; // [rsp+A8h] [rbp+27h]
  __int64 v15; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  *a2 = 0;
  v6[3] = (void *)7;
  v6[2] = 0LL;
  LOWORD(v6[0]) = 0;
  v9 = 7LL;
  v8 = 0LL;
  v7 = 0;
  v12 = 7LL;
  v11 = 0LL;
  v10[0] = 0;
  v15 = 7LL;
  v14 = 0LL;
  v13 = 0;
  DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                      (__int64)this,
                      (__int64)this + 224,
                      (__int64)v6);
  v4 = DeviceInfoForId;
  if ( DeviceInfoForId >= 0 )
  {
    *a2 = (unsigned int)std::wstring::compare((__int64)v10, (__int64)L"Serial") == 0;
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x743,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)DeviceInfoForId);
  }
  SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v6);
  return v4;
}
