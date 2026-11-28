/*
 * XREFs of ?DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x1800319F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x180064468 (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 */

void __fastcall DiagTrackTraceLoggingEnableCallback(LPCGUID a1, int a2)
{
  if ( a2 == 2 )
    Microsoft::Diagnostics::LifetimeManager::CaptureState();
}
