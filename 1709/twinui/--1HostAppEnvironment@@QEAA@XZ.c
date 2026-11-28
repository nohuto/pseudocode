/*
 * XREFs of ??1HostAppEnvironment@@QEAA@XZ @ 0x1800EDA60
 * Callers:
 *     ??__Finstance@?1??GetInstance@HostAppEnvironment@@SAAEAV1@XZ@YAXXZ @ 0x180115820 (--__Finstance@-1--GetInstance@HostAppEnvironment@@SAAEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18006D664 (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 */

void __fastcall HostAppEnvironment::~HostAppEnvironment(HostAppEnvironment *this)
{
  `HostAppEnvironment::GetInstance'::`2'::instance.m_quitEvent.__vftable = (Microsoft::WRL::Wrappers::Event_vtbl *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(&`HostAppEnvironment::GetInstance'::`2'::instance.m_quitEvent);
  `HostAppEnvironment::GetInstance'::`2'::instance.m_oobeMutex.__vftable = (Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>_vtbl *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(&`HostAppEnvironment::GetInstance'::`2'::instance.m_oobeMutex);
}
