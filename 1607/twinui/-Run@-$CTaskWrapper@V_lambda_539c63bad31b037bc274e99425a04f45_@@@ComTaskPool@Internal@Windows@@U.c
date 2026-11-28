/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_539c63bad31b037bc274e99425a04f45_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180411C20
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D601C (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180413F14 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z @ 0x18041439C (-_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV-$fun.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x180414ED0 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x18041598C (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_539c63bad31b037bc274e99425a04f45_>::Run(
        __int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rax
  __int64 v4; // rcx
  wil::TraceLoggingProvider *v5; // rax
  ModalExperienceManagerTelemetry *v6; // rcx

  result = ModalWindowExperienceManager::_ActivateModalExperience(*(_QWORD *)(a1 + 24) + 32LL, a1 + 40);
  if ( (int)result < 0 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    if ( v3 )
      v4 = v3 + 96;
    else
      v4 = 0LL;
    ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(v4, *(_QWORD *)(a1 + 24), 0LL);
    v5 = ModalExperienceManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v5) )
    {
      ModalExperienceManagerTelemetry::Instance();
      ModalExperienceManagerTelemetry::TraceDebugMsg_(v6, L"Activation failed");
    }
    return ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
             *(ModalWindowExperienceManager **)(a1 + 16),
             *(struct EventRegistrationToken *)(*(_QWORD *)(a1 + 24) + 32LL));
  }
  return result;
}
