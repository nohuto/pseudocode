/*
 * XREFs of ?RegisterForNotifications@CChangeNotify@@UEAAJPEAUINotificationDataProviderSink@@PEAK@Z @ 0x18023D990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CChangeNotify::RegisterForNotifications(CChangeNotify *this, struct IUnknown *a2, unsigned int *a3)
{
  return CEventSinkContainer::AddSink((CChangeNotify *)((char *)this + 104), a2, a3);
}
