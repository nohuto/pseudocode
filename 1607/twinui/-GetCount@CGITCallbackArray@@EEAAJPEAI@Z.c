/*
 * XREFs of ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x1800E6B70
 * Callers:
 *     _lambda_b97f6338922ac33e763b003ae07478e0_::operator() @ 0x18000A278 (_lambda_b97f6338922ac33e763b003ae07478e0_--operator().c)
 *     ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x18001D2C4 (-NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@.c)
 *     _lambda_4bd34def60fc0d95429f025c90b410ea_::operator() @ 0x180039A30 (_lambda_4bd34def60fc0d95429f025c90b410ea_--operator().c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18006EAC0 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18006EC10 (-SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180072B60 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180072CD0 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800E32B4 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800E4E68 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     ?_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z @ 0x1800E5130 (-_UpdateWorkArea@CBandWorkArea@@AEAA_NPEBUtagRECT@@@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_5845e6e4604f51f91a2809903abb4c7b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800E5720 (-Run@-$CTaskWrapper@V_lambda_5845e6e4604f51f91a2809903abb4c7b_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@ZW4ObservableArrayOperation@@1@Z @ 0x1800E5AB0 (-_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObserva.c)
 *     ?Run@?$CTaskWrapper@V_lambda_77375fd5b076156b42602113b9641f00_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800E68A0 (-Run@-$CTaskWrapper@V_lambda_77375fd5b076156b42602113b9641f00_@@@ComTaskPool@Internal@Windows@@U.c)
 *     _lambda_ee78f180898b8808c1ccabb7ce669aad_::operator() @ 0x180103524 (_lambda_ee78f180898b8808c1ccabb7ce669aad_--operator().c)
 *     _lambda_5dc897b16d2ec62a0cb4f80858627a7d_::operator() @ 0x180105C4C (_lambda_5dc897b16d2ec62a0cb4f80858627a7d_--operator().c)
 *     s_SendEventsToListeners @ 0x1801062E8 (s_SendEventsToListeners.c)
 *     _lambda_d89ffc1e22105df56045391b8afdf9f5_::operator() @ 0x18017F9D0 (_lambda_d89ffc1e22105df56045391b8afdf9f5_--operator().c)
 *     _lambda_398fb67699395cd942e813120536bcb8_::operator() @ 0x1801A6650 (_lambda_398fb67699395cd942e813120536bcb8_--operator().c)
 *     _lambda_6c56532664adc161c6f3b171024301e1_::operator() @ 0x1801A69D4 (_lambda_6c56532664adc161c6f3b171024301e1_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CGITCallbackArray::GetCount(CGITCallbackArray *this, unsigned int *a2)
{
  unsigned __int64 v2; // rax

  v2 = *((_QWORD *)this + 3);
  if ( v2 > 0xFFFFFFFF )
  {
    *a2 = -1;
    return 2147942934LL;
  }
  else
  {
    *a2 = v2;
    return 0LL;
  }
}
