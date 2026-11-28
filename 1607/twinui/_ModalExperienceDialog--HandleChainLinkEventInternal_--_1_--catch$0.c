/*
 * XREFs of _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$0 @ 0x18041052A
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D601C (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x18040F62C (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NXZ @ 0x18041080C (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NXZ.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180413F14 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch_0(__int64 a1, __int64 a2)
{
  ModalExperienceManagerTelemetry *v3; // rcx

  if ( ModalExperienceManagerTelemetry::IsEnabled() )
  {
    ModalExperienceManagerTelemetry::Instance();
    ModalExperienceManagerTelemetry::TraceDebugMsg_(
      v3,
      L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
  }
  ModalExperienceDialog::DismissExperience(*(ModalExperienceDialog **)(a2 + 128));
  return &loc_1804104F8;
}
