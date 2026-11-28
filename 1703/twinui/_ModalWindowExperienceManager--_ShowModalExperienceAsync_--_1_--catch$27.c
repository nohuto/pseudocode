/*
 * XREFs of _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::catch$27 @ 0x18030CBFC
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x180094CB0 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180308B8C (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::catch_27(
        wil::details::static_lazy<ModalExperienceManagerTelemetry> *a1)
{
  ModalExperienceManagerTelemetry *v1; // rax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v2; // rcx
  ModalExperienceManagerTelemetry *v3; // rcx

  v1 = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
         a1,
         lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v1) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v2,
      lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v3, L"Unexpected exception when adding the view info to the list");
  }
  return &_LN250;
}
