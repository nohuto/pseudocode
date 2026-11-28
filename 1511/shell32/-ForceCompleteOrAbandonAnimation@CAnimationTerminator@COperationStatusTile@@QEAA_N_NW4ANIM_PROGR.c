/*
 * XREFs of ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x18035D348
 * Callers:
 *     ?ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UEAAJXZ @ 0x18035D380 (-ForceTerminateAnimationSiblingTileReceivedFocus@COperationStatusTile@@UEAAJXZ.c)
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
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x1803635E8 (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z @ 0x18036A898 (-_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x18036BAC0 (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z @ 0x1804541C8 (-ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATU.c)
 *     ?GetTransitionType@CTileAnimationManager@CopyTileAnimationUtils@@QEBA?AW4ANIM_TRANSITION_TYPE@2@XZ @ 0x1804542AC (-GetTransitionType@CTileAnimationManager@CopyTileAnimationUtils@@QEBA-AW4ANIM_TRANSITION_TYPE@2@.c)
 */

bool __fastcall COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(__int64 a1)
{
  bool v1; // bl
  unsigned int v2; // r8d
  __int64 v3; // rcx

  v1 = 0;
  if ( **(_QWORD **)(*(_QWORD *)a1 + 520LL) )
  {
    v1 = (unsigned int)CopyTileAnimationUtils::CTileAnimationManager::GetTransitionType() == 1;
    CopyTileAnimationUtils::CTileAnimationManager::ForceCompleteAnimation(v3, v2);
  }
  return v1;
}
