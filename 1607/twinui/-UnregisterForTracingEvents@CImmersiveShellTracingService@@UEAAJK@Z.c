/*
 * XREFs of ?UnregisterForTracingEvents@CImmersiveShellTracingService@@UEAAJK@Z @ 0x1804BE7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveShellTracingService::UnregisterForTracingEvents(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 6, a2);
}
