/*
 * XREFs of ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180040BA0
 * Callers:
 *     _lambda_d028230cf2c9dd8d931e88c0d27d259a_::operator() @ 0x180014E44 (_lambda_d028230cf2c9dd8d931e88c0d27d259a_--operator().c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180032B10 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180032C80 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ @ 0x18003F95C (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d__&___ptr64_::Run @ 0x18003FA40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d__-___ptr64.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d8f81cd41aabd4d4cc84313cd551d00___::Run @ 0x18003FB60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4d8f81cd41aabd4d4cc84313cd551d00___--Run.c)
 *     _lambda_1a0458faa9eb0afafa21d8806d05367a_::operator() @ 0x1800571CC (_lambda_1a0458faa9eb0afafa21d8806d05367a_--operator().c)
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x1800599BC (-_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18005C9C0 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18005CB10 (-SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     _lambda_ee78f180898b8808c1ccabb7ce669aad_::operator() @ 0x18007A1A8 (_lambda_ee78f180898b8808c1ccabb7ce669aad_--operator().c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIMultitaskingViewVisibilityNotification@@@@AEAAXXZ @ 0x1800DD3B4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIMultitaskingViewVisibilityNotification@@@@AEAA.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ @ 0x1800DFB50 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ @ 0x1800E0EB4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ.c)
 * Callees:
 *     ?GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007E3B0 (-GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

unsigned int __fastcall CGITCallbackArray::GetAt(
        CGITCallbackArray *this,
        unsigned int uiIndex,
        const _GUID *riid,
        void **ppv)
{
  unsigned int result; // eax
  CGITCookieObject *v5; // rcx
  HRESULT (__fastcall *GetInterface)(IGITCookieObject *, const _GUID *, void **); // rax

  *ppv = 0LL;
  result = (unsigned __int64)uiIndex >= *(_QWORD *)&this->gap18 ? 0x80070057 : 0;
  if ( (unsigned __int64)uiIndex < *(_QWORD *)&this->gap18 )
  {
    v5 = *(CGITCookieObject **)(*(_QWORD *)&this->gap10 + 8LL * uiIndex);
    GetInterface = v5->GetInterface;
    if ( (char *)GetInterface == (char *)CGITCookieObject::GetInterface )
      return CGITCookieObject::GetInterface(v5, riid, ppv);
    else
      return GetInterface(v5, riid, ppv);
  }
  return result;
}
