/*
 * XREFs of ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800E6980
 * Callers:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModePositionerManagerNotification@@@@AEAAXXZ @ 0x18000A3EC (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UITabletModePositionerManagerNotification@@@@AEA.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModeChangeListener@@@@AEAAXXZ @ 0x18001D3F0 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UITabletModeChangeListener@@@@AEAAXXZ.c)
 *     _lambda_4bd34def60fc0d95429f025c90b410ea_::operator() @ 0x180039A30 (_lambda_4bd34def60fc0d95429f025c90b410ea_--operator().c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18006EAC0 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18006EC10 (-SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180072B60 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180072CD0 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800E4E68 (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     ?begin@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@QEAA?AVIterator@1@XZ @ 0x1800E5834 (-begin@-$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ @ 0x1800E58D0 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ.c)
 *     ?Run@?$CTaskWrapper@AEAV_lambda_aec193b40b7c92849621bc60c728a02d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800E59D0 (-Run@-$CTaskWrapper@AEAV_lambda_aec193b40b7c92849621bc60c728a02d_@@@ComTaskPool@Internal@Windows.c)
 *     ?Run@?$CTaskWrapper@V_lambda_77375fd5b076156b42602113b9641f00_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800E68A0 (-Run@-$CTaskWrapper@V_lambda_77375fd5b076156b42602113b9641f00_@@@ComTaskPool@Internal@Windows@@U.c)
 *     _lambda_ee78f180898b8808c1ccabb7ce669aad_::operator() @ 0x180103524 (_lambda_ee78f180898b8808c1ccabb7ce669aad_--operator().c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIMultitaskingViewVisibilityNotification@@@@AEAAXXZ @ 0x180105D6C (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIMultitaskingViewVisibilityNotification@@@@AEAA.c)
 *     _lambda_1a0458faa9eb0afafa21d8806d05367a_::operator() @ 0x1801060DC (_lambda_1a0458faa9eb0afafa21d8806d05367a_--operator().c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ @ 0x1801A678C (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ @ 0x1801A6AF0 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CGITCallbackArray::GetAt(
        CGITCallbackArray *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  CGITCookieObject *v4; // rcx
  __int64 (__fastcall *v5)(CGITCookieObject *__hidden, const struct _GUID *, void **); // rax

  *a4 = 0LL;
  if ( (unsigned __int64)a2 >= *((_QWORD *)this + 3) )
    return 2147942487LL;
  v4 = *(CGITCookieObject **)(*((_QWORD *)this + 2) + 8LL * a2);
  v5 = *(__int64 (__fastcall **)(CGITCookieObject *__hidden, const struct _GUID *, void **))(*(_QWORD *)v4 + 24LL);
  if ( v5 == CGITCookieObject::GetInterface )
    return CGITCookieObject::GetInterface(v4, a3, a4);
  else
    return v5(v4, a3, a4);
}
