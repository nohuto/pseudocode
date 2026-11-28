/*
 * XREFs of ?StartThread@CTriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x180087C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::Diagnostics::CTriggerListener::StartThread(HANDLE *this)
{
  return Microsoft::Diagnostics::CTriggerListener::StartProcessingTriggers(this);
}
