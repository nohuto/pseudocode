/*
 * XREFs of ?UpdateRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJK@Z @ 0x180154DF0
 * Callers:
 *     ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18014DAB0 (-GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 *     ?HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18014E640 (-HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4Background.c)
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18014FD30 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@AEAK@BackgroundChooseBackgroundUpdateRegistry@PersonalizeSettingsTelemetry@@SA?AV01@AEAK@Z @ 0x18014B880 (--$Start@AEAK@BackgroundChooseBackgroundUpdateRegistry@PersonalizeSettingsTelemetry@@SA-AV01@AEA.c)
 *     ??1BackgroundChooseBackgroundUpdateRegistry@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18014BF84 (--1BackgroundChooseBackgroundUpdateRegistry@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::UpdateRegistry(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        int a2)
{
  _DWORD *Value; // rbx
  unsigned int v4; // ecx
  __int64 v5; // rcx
  int v6; // edi
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  unsigned int v9; // ecx
  __int64 v10; // rsi
  int samDesireda; // [rsp+30h] [rbp-D8h]
  REGSAM samDesired[2]; // [rsp+30h] [rbp-D8h]
  BYTE Data[4]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD TlsValue[3]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v18[320]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  TlsValue[2] = -2LL;
  *(_DWORD *)Data = a2;
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateRegistry::Start<unsigned long &>(
    (struct wil::details::IFailureCallback *)v18,
    (unsigned int *)Data);
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v15) = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    LODWORD(v15) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[1] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      v5 = 0LL;
    else
      v5 = 479LL - v4;
    samDesireda = *(_DWORD *)Data;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x14u,
      &WPP_4e8502a4b0b298599c0262a9923e9503_Traceguids,
      &asc_180314900[v5],
      this,
      samDesireda);
  }
  v6 = 0;
  hKey = 0LL;
  v7 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  if ( v7 )
  {
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0x80070000;
    else
      v6 = v7;
  }
  else
  {
    v8 = RegSetValueExW(hKey, L"BackgroundType", 0, 4u, Data, 4u);
    if ( v8 )
    {
      if ( v8 > 0 )
        v6 = (unsigned __int16)v8 | 0x80070000;
      else
        v6 = v8;
    }
    RegCloseKey(hKey);
  }
  if ( v6 >= 0 )
  {
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v18, v6);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v9 = 5 * *Value;
      if ( v9 > 0x1E1 )
        v10 = 0LL;
      else
        v10 = 479LL - v9;
      samDesired[0] = v6;
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x15u,
        &WPP_4e8502a4b0b298599c0262a9923e9503_Traceguids,
        &asc_180314900[v10],
        this,
        *(_QWORD *)samDesired);
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      500LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
      (const char *)(unsigned int)v6);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v15);
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateRegistry::~BackgroundChooseBackgroundUpdateRegistry((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateRegistry *)v18);
  return (unsigned int)v6;
}
