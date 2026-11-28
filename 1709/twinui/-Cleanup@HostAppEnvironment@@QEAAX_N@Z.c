/*
 * XREFs of ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x1804A0BB0
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x18049F67C (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ @ 0x1804A00D0 (-OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ.c)
 * Callees:
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18006D664 (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18049F7CC (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

void __fastcall HostAppEnvironment::Cleanup(HostAppEnvironment *this, bool destroyBackgroundWindow)
{
  void *handle; // rcx

  this->m_destroyBackgroundWindow = destroyBackgroundWindow;
  handle = this->m_quitEvent.handle_;
  if ( handle )
    SetEvent(handle);
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(&this->m_quitEvent);
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(&this->m_oobeMutex);
  this->m_hasBeenSetup = 0;
}
