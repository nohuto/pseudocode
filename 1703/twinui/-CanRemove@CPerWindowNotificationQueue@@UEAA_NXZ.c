/*
 * XREFs of ?CanRemove@CPerWindowNotificationQueue@@UEAA_NXZ @ 0x1802D40F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CPerWindowNotificationQueue::CanRemove(CPerWindowNotificationQueue *this)
{
  bool v2; // bl

  AcquireSRWLockExclusive((PSRWLOCK)&this->_rgQueuedNotifications._celem);
  v2 = 0;
  if ( !LOBYTE(this->_rgQueuedNotifications._celemCapacity)
    && !this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IPerWindowNotificationQueue,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IPerWindowNotificationQueue,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IPerWindowNotificationQueue,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPerWindowNotificationQueue,Microsoft::WRL::Details::Nil>,1,0>::IPerWindowNotificationQueue::IUnknown::__vftable )
  {
    v2 = HIDWORD(this->_rgQueuedNotifications._celemCapacity) == 2;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)&this->_rgQueuedNotifications._celem);
  return v2;
}
