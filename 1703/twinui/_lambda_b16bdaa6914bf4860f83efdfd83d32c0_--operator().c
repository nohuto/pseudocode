/*
 * XREFs of _lambda_b16bdaa6914bf4860f83efdfd83d32c0_::operator() @ 0x180301BF8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b16bdaa6914bf4860f83efdfd83d32c0___::Run @ 0x180306180 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b16bdaa6914bf4860f83efdfd83d32c0___--Run.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x180094CB0 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180308B8C (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z @ 0x180309338 (-_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV-$fun.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x180309EC8 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x18030AA80 (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 */

__int64 __fastcall lambda_b16bdaa6914bf4860f83efdfd83d32c0_::operator()(__int64 a1)
{
  int v2; // edi
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v3; // rcx
  ModalExperienceManagerTelemetry *v4; // rax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v5; // rcx
  ModalExperienceManagerTelemetry *v6; // rcx

  v2 = ModalWindowExperienceManager::_ActivateModalExperience(
         (const EventRegistrationToken *)(*(_QWORD *)(a1 + 8) + 32LL),
         (const std::function<long __cdecl(Windows::Foundation::Collections::IPropertySet *)> *)(a1 + 24));
  if ( v2 < 0 )
  {
    ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
      (Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *)((*(_QWORD *)a1 + 96LL) & -(__int64)(*(_QWORD *)a1 != 0LL)),
      *(const ViewInfo **)(a1 + 8),
      ModalExperienceViewState_Abnormal);
    v4 = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
           v3,
           lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v5,
        lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(v6, L"Activation failed");
    }
    ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
      *(ModalWindowExperienceManager **)a1,
      *(EventRegistrationToken *)(*(_QWORD *)(a1 + 8) + 32LL));
  }
  return (unsigned int)v2;
}
