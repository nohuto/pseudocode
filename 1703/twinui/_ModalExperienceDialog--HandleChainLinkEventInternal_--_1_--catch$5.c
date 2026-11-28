/*
 * XREFs of _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$5 @ 0x1803047B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x180094CB0 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x180303288 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180308B8C (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch_5(
        wil::details::static_lazy<ModalExperienceManagerTelemetry> *a1,
        __int64 a2)
{
  ModalExperienceManagerTelemetry *v3; // rax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v4; // rcx
  ModalExperienceManagerTelemetry *v5; // rcx

  v3 = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
         a1,
         lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v3) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v4,
      lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(
      v5,
      L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
  }
  ModalExperienceDialog::DismissExperience(*(ModalExperienceDialog **)(a2 + 368));
  return &_LN27_0;
}
