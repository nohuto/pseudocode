/*
 * XREFs of ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180040EB0
 * Callers:
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x180013348 (-_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z.c)
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800231A0 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x180023AC8 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180032B10 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180032C80 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___::Run @ 0x18003F840 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d8f81cd41aabd4d4cc84313cd551d00___::Run @ 0x18003FB60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4d8f81cd41aabd4d4cc84313cd551d00___--Run.c)
 *     s_SendEventsToListeners @ 0x180056EBC (s_SendEventsToListeners.c)
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800599BC (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     ?_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z @ 0x180059C74 (-_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18005C9C0 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18005CB10 (-SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     _lambda_ee78f180898b8808c1ccabb7ce669aad_::operator() @ 0x18007A1A8 (_lambda_ee78f180898b8808c1ccabb7ce669aad_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d89ffc1e22105df56045391b8afdf9f5___::Run @ 0x1800A2000 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d89ffc1e22105df56045391b8afdf9f5___--Run.c)
 *     ?_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@ZW4ObservableArrayOperation@@1@Z @ 0x1800CE7D0 (-_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObserva.c)
 *     _lambda_5dc897b16d2ec62a0cb4f80858627a7d_::operator() @ 0x1800DD29C (_lambda_5dc897b16d2ec62a0cb4f80858627a7d_--operator().c)
 *     _lambda_398fb67699395cd942e813120536bcb8_::operator() @ 0x1800DFA2C (_lambda_398fb67699395cd942e813120536bcb8_--operator().c)
 *     _lambda_6c56532664adc161c6f3b171024301e1_::operator() @ 0x1800E0D78 (_lambda_6c56532664adc161c6f3b171024301e1_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CGITCallbackArray::GetCount(CGITCallbackArray *this, unsigned int *pcObjects)
{
  unsigned __int64 v2; // r8
  unsigned int v3; // eax

  v2 = *(_QWORD *)&this->gap18;
  v3 = -1;
  if ( v2 <= 0xFFFFFFFF )
    v3 = *(_QWORD *)&this->gap18;
  *pcObjects = v3;
  return v2 > 0xFFFFFFFF ? 0x80070216 : 0;
}
