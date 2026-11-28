/*
 * XREFs of ?StartThread@CTriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x180077BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::Diagnostics::CTriggerListener::StartThread(
        Microsoft::Diagnostics::CTriggerListener *this)
{
  return Microsoft::Diagnostics::CTriggerListener::TriggerListenerThread(this);
}
