/*
 * XREFs of ?SetDpiOverrideImmediate@CDisplayDataSingleton@@UEAAJJ@Z @ 0x1800C6550
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Start@$$$V@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800BAA78 (--$Start@$$$V@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA-AV01.c)
 *     ??1ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800BC908 (--1ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C9590 (-_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ?ApplyDpiChange@CDisplayData@@QEAAJHJ@Z @ 0x1800D31FC (-ApplyDpiChange@CDisplayData@@QEAAJHJ@Z.c)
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
    wil::ActivityBase<1,70368744177664,5>::Stop(v8, v6);
    CDisplayDataSingleton::_AsyncLoadData(this);
  }
  else
  {
    v5 = -2147023728;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      2906LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)0x80070490LL);
  }
  DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange::~ApplyDpiOverrideChange((DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange *)v8);
  return v5;
}
