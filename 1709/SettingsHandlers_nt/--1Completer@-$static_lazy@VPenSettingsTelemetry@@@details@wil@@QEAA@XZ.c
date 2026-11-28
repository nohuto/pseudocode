/*
 * XREFs of ??1Completer@?$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18018FC94
 * Callers:
 *     ??$HandednessSettingChanged@_N@PenSettingsTelemetry@@SAX$$QEA_N@Z @ 0x18018F46C (--$HandednessSettingChanged@_N@PenSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ??$IgnoreTouchInputWithPen@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z @ 0x18018F544 (--$IgnoreTouchInputWithPen@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$ShowCursorSettingChanged@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z @ 0x18018F61C (--$ShowCursorSettingChanged@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$ShowHandwritingInTabletModeNoKeyboard@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z @ 0x18018F6F4 (--$ShowHandwritingInTabletModeNoKeyboard@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$ShowRecommendedAppsSettingChanged@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z @ 0x18018F7CC (--$ShowRecommendedAppsSettingChanged@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$ShowVisualEffectsSettingChanged@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z @ 0x18018F8A4 (--$ShowVisualEffectsSettingChanged@AEA_N@PenSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ?Instance@PenSettingsTelemetry@@KAPEAV1@XZ @ 0x180190944 (-Instance@PenSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled@PenSettingsTelemetry@@SA_NXZ @ 0x180190CE8 (-IsEnabled@PenSettingsTelemetry@@SA_NXZ.c)
 *     ??$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGAEAK@PenSettingsTelemetry@@SAXAEBQEBGAEAPEBGAEAI$$QEAPEBGAEAK@Z @ 0x1801966C0 (--$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGAEAK@PenSettingsTelemetry@@SAXAEBQ.c)
 *     ??$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGK@PenSettingsTelemetry@@SAXAEBQEBGAEAPEBGAEAI$$QEAPEBG$$QEAK@Z @ 0x1801967C8 (--$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGK@PenSettingsTelemetry@@SAXAEBQEBG.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?get@?$static_lazy@VPenSettingsLogging@@@details@wil@@QEAAPEAVPenSettingsLogging@@P6AXXZ@Z @ 0x1801915AC (-get@-$static_lazy@VPenSettingsLogging@@@details@wil@@QEAAPEAVPenSettingsLogging@@P6AXXZ@Z.c)
 */

BOOL __fastcall wil::details::static_lazy<PenSettingsTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rbx
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)(wil::details::static_lazy<PenSettingsLogging>::get(
                          a1,
                          lambda_69484c49dd24e69b3329e5794dcebd1b_::_lambda_invoker_cdecl_)
                      + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
