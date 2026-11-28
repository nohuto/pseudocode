/*
 * XREFs of _lambda_f93672a311ea071524fb19fc51ab0d85_::operator() @ 0x1804F6D00
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_f93672a311ea071524fb19fc51ab0d85_@@@details@wil@@QEAA@XZ @ 0x1804F6488 (--1-$ScopeExitFn@V_lambda_f93672a311ea071524fb19fc51ab0d85_@@@details@wil@@QEAA@XZ.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1804FE080 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D7968 (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x1804FB0E0 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 */

__int64 __fastcall lambda_f93672a311ea071524fb19fc51ab0d85_::operator()(__int64 a1)
{
  __int64 v1; // rdi
  wil::TraceLoggingProvider *v3; // rax
  ModalExperienceManagerTelemetry *v4; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  v3 = ModalExperienceManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v3) )
  {
    ModalExperienceManagerTelemetry::Instance();
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(
      v4,
      L"ShowViewTriggered failed, dismissing view",
      *(_QWORD *)(v1 + 32));
  }
  return ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
           *(ModalWindowExperienceManager **)a1,
           *(struct EventRegistrationToken *)(*(_QWORD *)(a1 + 8) + 32LL));
}
