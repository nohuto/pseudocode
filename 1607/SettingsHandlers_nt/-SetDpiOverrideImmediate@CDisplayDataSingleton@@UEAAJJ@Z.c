/*
 * XREFs of ?SetDpiOverrideImmediate@CDisplayDataSingleton@@UEAAJJ@Z @ 0x1800C2AA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Start@$$V@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800B899C (--$Start@$$V@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA-AV012.c)
 *     ??1ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800BA894 (--1ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C41DC (-Stop@-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C4FFC (-_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ?ApplyDpiChange@CDisplayData@@QEAAJHJ@Z @ 0x1800D8558 (-ApplyDpiChange@CDisplayData@@QEAAJHJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayDataSingleton::SetDpiOverrideImmediate(CDisplayDataSingleton *this, int a2)
{
  CDisplayData *v4; // rcx
  unsigned int v5; // ebx
  unsigned int v6; // eax
  _BYTE v8[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange::Start<>((DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange *)v8);
  v4 = (CDisplayData *)*((_QWORD *)this + 31);
  v5 = 0;
  if ( v4 )
  {
    v6 = CDisplayData::ApplyDpiChange(v4, *((_DWORD *)this + 65), a2);
    wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v8, v6);
    CDisplayDataSingleton::_AsyncLoadData(this);
  }
  else
  {
    v5 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x948,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)0x80070490LL);
  }
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange::~ApplyDpiOverrideChange((DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange *)v8);
  return v5;
}
