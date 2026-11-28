/*
 * XREFs of ?UnregisterForNotifications@CChangeNotify@@UEAAJK@Z @ 0x1802EBA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CChangeNotify::UnregisterForNotifications(CChangeNotify *this, int a2)
{
  return CEventSinkContainer::RemoveSink((CChangeNotify *)((char *)this + 104), a2);
}
