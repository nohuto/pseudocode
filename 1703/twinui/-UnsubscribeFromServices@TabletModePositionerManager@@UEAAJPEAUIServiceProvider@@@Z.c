/*
 * XREFs of ?UnsubscribeFromServices@TabletModePositionerManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180455040
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositionerManager::UnsubscribeFromServices(
        TabletModePositionerManager *this,
        IServiceProvider *__formal)
{
  unsigned __int64 celemCapacity; // rcx
  unsigned __int64 v4; // rcx

  celemCapacity = this->m_layoutChangedListeners._rgspCallbacks._celemCapacity;
  if ( celemCapacity )
  {
    (*(void (__fastcall **)(unsigned __int64, unsigned __int64))(*(_QWORD *)celemCapacity + 64LL))(
      celemCapacity,
      (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITabletModePositionerManagerPriv,ITabletModePositionerManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IWindowManagementShowMoveSizeEvents,Microsoft::WRL::Details::Nil> > >,1,0> & -(__int64)(this != (TabletModePositionerManager *)16));
    v4 = this->m_layoutChangedListeners._rgspCallbacks._celemCapacity;
    if ( v4 )
    {
      this->m_layoutChangedListeners._rgspCallbacks._celemCapacity = 0LL;
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return 0LL;
}
