/*
 * XREFs of ?Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ @ 0x1800C2EC0
 * Callers:
 *     ??$DetectMonitorsResult@_N@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAX$$QEA_N@Z @ 0x1800B91B0 (--$DetectMonitorsResult@_N@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ??$DpiSignoutPromptResponse@W4UserResponse@DisplaySettingsTelemetry@@@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAX$$QEAW4UserResponse@1@@Z @ 0x1800B9238 (--$DpiSignoutPromptResponse@W4UserResponse@DisplaySettingsTelemetry@@@CDisplaySettingsTelemetry@.c)
 *     ??$Start@$$$V@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800BAA78 (--$Start@$$$V@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA-AV01.c)
 *     ??$Start@$$$V@ShowConnectToWirelessDisplay@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800BAABC (--$Start@$$$V@ShowConnectToWirelessDisplay@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@S.c)
 *     ?DpiSignoutPromptResponse_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXW4UserResponse@2@@Z @ 0x1800BFCE4 (-DpiSignoutPromptResponse_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXW4UserRespon.c)
 *     ?InvokeUserFeedbackForResolutionChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ @ 0x1800C38A0 (-InvokeUserFeedbackForResolutionChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ.c)
 *     ?Win8StyleDpiScalingCleared@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ @ 0x1800C94B0 (-Win8StyleDpiScalingCleared@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ.c)
 *     ?Win8StyleDpiScalingEnabled@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ @ 0x1800C9520 (-Win8StyleDpiScalingEnabled@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ.c)
 *     ??$Start@$$$V@ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800CF7F8 (--$Start@$$$V@ChangeDpiSignoff@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA-AV012@XZ.c)
 *     ?SignoutInvoked@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ @ 0x1800D09F8 (-SignoutInvoked@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ.c)
 *     ??$ScaleFactorChanged@AEAJAEAW4DEVICE_SCALE_FACTOR@@AEAW41@_NAEAH@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXAEAJAEAW4DEVICE_SCALE_FACTOR@@1$$QEA_NAEAH@Z @ 0x1800D2D70 (--$ScaleFactorChanged@AEAJAEAW4DEVICE_SCALE_FACTOR@@AEAW41@_NAEAH@CDisplaySettingsTelemetry@Disp.c)
 *     ??$Start@$$$V@LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800D2DE4 (--$Start@$$$V@LoadDisplayDataViaCCD@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA-AV012.c)
 *     ??$Start@$$$V@LoadDisplayDataViaLegacy@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800D2E28 (--$Start@$$$V@LoadDisplayDataViaLegacy@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA-AV.c)
 *     ?ResolutionChanged_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXIII@Z @ 0x1800D597C (-ResolutionChanged_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXIII@Z.c)
 *     ?ScaleFactorChanged_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXJW4DEVICE_SCALE_FACTOR@@0_NI@Z @ 0x1800D61BC (-ScaleFactorChanged_@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEBAXJW4DEVICE_SCALE_FA.c)
 *     ?SetViewResolution@CDisplayData@@UEAAJHPEAUtagPOINT@@@Z @ 0x1800D6930 (-SetViewResolution@CDisplayData@@UEAAJHPEAUtagPOINT@@@Z.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ??1Completer@?$static_lazy@VCDisplaySettingsTelemetry@DisplaySettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BD1A8 (--1Completer@-$static_lazy@VCDisplaySettingsTelemetry@DisplaySettingsTelemetry@@@details@wil@@QE.c)
 */

struct DisplaySettingsTelemetry::CDisplaySettingsTelemetry *DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance(
        void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(
    &`DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance'::`2'::wrapper,
    0,
    &fPending,
    &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_1803A62C0;
    v1 = &`DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance'::`2'::wrapper;
    qword_1803A62C0 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<DisplaySettingsTelemetry::CDisplaySettingsTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct DisplaySettingsTelemetry::CDisplaySettingsTelemetry *)Context;
}
