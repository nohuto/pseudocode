/*
 * XREFs of _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::catch$0 @ 0x1804176B5
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D601C (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NXZ @ 0x18041080C (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NXZ.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180413F14 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::catch_0()
{
  ModalExperienceManagerTelemetry *v0; // rcx

  if ( ModalExperienceManagerTelemetry::IsEnabled() )
  {
    ModalExperienceManagerTelemetry::Instance();
    ModalExperienceManagerTelemetry::TraceDebugMsg_(
      v0,
      (const WCHAR *)L"Unexpected exception when adding the view info to the list");
  }
  return &loc_180416B01;
}
