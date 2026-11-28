/*
 * XREFs of ?Release@COperationStatusTile@@UEAAKXZ @ 0x180361E00
 * Callers:
 *     ?Release@COperationStatusTile@@WBI@EAAKXZ @ 0x18017B250 (-Release@COperationStatusTile@@WBI@EAAKXZ.c)
 *     ?Release@COperationStatusTile@@WCA@EAAKXZ @ 0x18017B260 (-Release@COperationStatusTile@@WCA@EAAKXZ.c)
 *     ?Release@COperationStatusTile@@WCI@EAAKXZ @ 0x18017B270 (-Release@COperationStatusTile@@WCI@EAAKXZ.c)
 *     ?ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UEAAJXZ @ 0x18035D380 (-ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UEAAJXZ.c)
 *     ?OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x18035E360 (-OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 *     ?OnCancelled@COperationStatusTile@@UEAAXXZ @ 0x18035E420 (-OnCancelled@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCancelling@COperationStatusTile@@UEAAXXZ @ 0x18035E4F0 (-OnCancelling@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandCancelling@COperationStatusTile@@UEAAXXZ @ 0x18035E630 (-OnCommandCancelling@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandPausing@COperationStatusTile@@UEAAXXZ @ 0x18035E710 (-OnCommandPausing@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCommandResuming@COperationStatusTile@@UEAAXXZ @ 0x18035E7F0 (-OnCommandResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCompleted@COperationStatusTile@@UEAAXXZ @ 0x18035E8E0 (-OnCompleted@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x18035EA80 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x18035EB40 (-OnDisplay@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnDone@COperationStatusTile@@UEAAXXZ @ 0x18035EBA0 (-OnDone@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnError@COperationStatusTile@@UEAAXXZ @ 0x18035EC90 (-OnError@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x18035F480 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnHidden@COperationStatusTile@@UEAAXXZ @ 0x18035F5A0 (-OnHidden@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x18035F740 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x18035F8B0 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x18035FA10 (-OnInterruptingComplete@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x18035FFE0 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPausing@COperationStatusTile@@UEAAXXZ @ 0x180360130 (-OnPausing@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResuming@COperationStatusTile@@UEAAXXZ @ 0x1803604C0 (-OnResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResumingComplete@COperationStatusTile@@UEAAXXZ @ 0x180360560 (-OnResumingComplete@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnUpFrontConfirming@COperationStatusTile@@UEAAXXZ @ 0x1803605F0 (-OnUpFrontConfirming@COperationStatusTile@@UEAAXXZ.c)
 *     ?UpdateAnimationFrame@COperationStatusTile@@UEAAJ_K@Z @ 0x1803626D0 (-UpdateAnimationFrame@COperationStatusTile@@UEAAJ_K@Z.c)
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x1803635E8 (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z @ 0x18036A898 (-_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x18036BAC0 (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKPEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x18036ED14 (-s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKPEAUIOperationDa.c)
 * Callees:
 *     ??_GCOperationStatusTile@@EEAAPEAXI@Z @ 0x18035B890 (--_GCOperationStatusTile@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall COperationStatusTile::Release(COperationStatusTile *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
    COperationStatusTile::`scalar deleting destructor'(this, 1u);
  return v1;
}
