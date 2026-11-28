/*
 * XREFs of ?_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z @ 0x1804F0518
 * Callers:
 *     ?_IsPlayToSourceProtected@@YA_NPEAUDeviceFlow@@@Z @ 0x1804F0EB4 (-_IsPlayToSourceProtected@@YA_NPEAUDeviceFlow@@@Z.c)
 *     ?_PlayToDestroy@DevicesUI@@AEAAXXZ @ 0x1804F10C0 (-_PlayToDestroy@DevicesUI@@AEAAXXZ.c)
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804F1110 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z @ 0x1804F12B8 (-_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetPlayToCharmSession(DeviceFlow *pFlowContract, IPlayToCharmSession **ppCharmSession)
{
  AgileGitPtr *v2; // rcx

  *ppCharmSession = 0LL;
  if ( pFlowContract && (v2 = (AgileGitPtr *)&pFlowContract[1], v2->_spAgileReference.ptr_) )
    return AgileGitPtr::CopyLocal(v2, &GUID_ec84fdde_4f88_426f_822b_845a414b6ba7, (void **)ppCharmSession);
  else
    return 2147942421LL;
}
