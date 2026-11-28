/*
 * XREFs of _lambda_1115e176c607a0bebf41f1a5ea7c0d74_::operator() @ 0x18040E2D0
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_1115e176c607a0bebf41f1a5ea7c0d74_@@@details@wil@@QEAA@XZ @ 0x18040DB68 (--1-$ScopeExitFn@V_lambda_1115e176c607a0bebf41f1a5ea7c0d74_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D601C (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x180413E7C (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 */

__int64 __fastcall lambda_1115e176c607a0bebf41f1a5ea7c0d74_::operator()(__int64 a1)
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
