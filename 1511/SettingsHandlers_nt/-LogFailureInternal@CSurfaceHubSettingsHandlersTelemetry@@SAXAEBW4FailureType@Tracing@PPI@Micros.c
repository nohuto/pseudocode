/*
 * XREFs of ?LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Microsoft@@JPEBD11ZZ @ 0x180173548
 * Callers:
 *     ?GetCategoryHistory@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1801714A0 (-GetCategoryHistory@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJPEAPEAUIInspect.c)
 *     ?GetHistory@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180171D40 (-GetHistory@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180171E50 (-GetNamedValue@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?GetPossibleValues@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180172100 (-GetPossibleValues@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPE.c)
 *     ?GetRecentHistory@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18017242C (-GetRecentHistory@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectab.c)
 *     ?GetValue@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180172AE0 (-GetValue@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180172D60 (-GetValue@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAPEAUIIns.c)
 *     ?SetValue@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801738B0 (-SetValue@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180173AF0 (-SetValue@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAUHSTRING.c)
 *     ?_GetSetting@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@SAJPEAK@Z @ 0x180173D04 (-_GetSetting@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@SAJPEAK@Z.c)
 *     ?_InitializeLockScreenInterfaces@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180173E04 (-_InitializeLockScreenInterfaces@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?_SetSetting@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@AEAAJK@Z @ 0x180173FF0 (-_SetSetting@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@AEAAJK@Z.c)
 *     ?get_IsEnabled@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180174160 (-get_IsEnabled@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801741E0 (-get_IsEnabled@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180174260 (-get_IsSetByGroupPolicy@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C3C7C (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1Completer@?$static_lazy@VCSurfaceHubSettingsHandlersTelemetry@@@details@wil@@QEAA@XZ @ 0x180170E54 (--1Completer@-$static_lazy@VCSurfaceHubSettingsHandlersTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?GetTagData@details@Tracing@PPI@Microsoft@@YAPEAUPPITags@1234@XZ @ 0x180172A38 (-GetTagData@details@Tracing@PPI@Microsoft@@YAPEAUPPITags@1234@XZ.c)
 *     ?Instance@SurfaceHubSettingsHandlersLogger@@KAPEAV1@XZ @ 0x1801733D8 (-Instance@SurfaceHubSettingsHandlersLogger@@KAPEAV1@XZ.c)
 *     ?LogFailureInternal@details@Tracing@PPI@Microsoft@@YAXAEBQEBU_TlgProvider_t@@PEBUPPITags@1234@AEBW4FailureType@234@JPEBD33PEAD@Z @ 0x180173628 (-LogFailureInternal@details@Tracing@PPI@Microsoft@@YAXAEBQEBU_TlgProvider_t@@PEBUPPITags@1234@AE.c)
 */

void CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        const enum Microsoft::PPI::Tracing::FailureType *a1,
        enum Microsoft::PPI::Tracing::FailureType *a2,
        const char *a3,
        const char *a4,
        char *a5,
        ...)
{
  unsigned int v6; // esi
  Microsoft::PPI::Tracing::details *v8; // rcx
  const struct _TlgProvider_t *const *TagData; // rbx
  int v10; // [rsp+20h] [rbp-48h]
  char *fPending; // [rsp+40h] [rbp-28h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-20h] BYREF
  _RTL_RUN_ONCE *v13; // [rsp+50h] [rbp-18h] BYREF
  int v14; // [rsp+58h] [rbp-10h]
  va_list va; // [rsp+C8h] [rbp+60h] BYREF

  va_start(va, a5);
  v6 = (unsigned int)a2;
  if ( (`CSurfaceHubSettingsHandlersTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CSurfaceHubSettingsHandlersTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`CSurfaceHubSettingsHandlersTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(
    &`CSurfaceHubSettingsHandlersTelemetry::Instance'::`2'::wrapper,
    0,
    (PBOOL)&fPending,
    &Context);
  if ( (_DWORD)fPending )
  {
    v14 = 0;
    Context = &qword_1803A6528;
    v13 = &`CSurfaceHubSettingsHandlersTelemetry::Instance'::`2'::wrapper;
    qword_1803A6528 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<CSurfaceHubSettingsHandlersTelemetry>::Completer::~Completer((__int64)&v13);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    TagData = (const struct _TlgProvider_t *const *)Microsoft::PPI::Tracing::details::GetTagData(v8);
    Context = (LPVOID)*((_QWORD *)SurfaceHubSettingsHandlersLogger::Instance() + 1);
    Microsoft::PPI::Tracing::details::LogFailureInternal(
      (Microsoft::PPI::Tracing::details *)&Context,
      TagData,
      a1,
      (const enum Microsoft::PPI::Tracing::FailureType *)v6,
      v10,
      a4,
      a5,
      va,
      fPending);
  }
}
