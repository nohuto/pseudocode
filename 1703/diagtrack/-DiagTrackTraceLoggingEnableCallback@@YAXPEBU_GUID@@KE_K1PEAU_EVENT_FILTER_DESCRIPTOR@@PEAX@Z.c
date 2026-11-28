/*
 * XREFs of ?DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x1800CF050
 * Callers:
 *     <none>
 * Callees:
 *     ?CaptureState@CLifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x1800E42DC (-CaptureState@CLifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 */

void __fastcall DiagTrackTraceLoggingEnableCallback(LPCGUID a1, int a2)
{
  if ( a2 == 2 )
    Microsoft::Diagnostics::CLifetimeManager::CaptureState();
}
