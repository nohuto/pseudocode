/*
 * XREFs of ??0?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C48D4
 * Callers:
 *     ?OnUnknownUninstallFinished@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x180028AC0 (-OnUnknownUninstallFinished@TileDataLayerAppResolverReconciler@@UEAAJXZ.c)
 *     ?OnInstallFinished@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x180028BD0 (-OnInstallFinished@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 *     ?RankChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG_N@Z @ 0x180037930 (-RankChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG_N@Z.c)
 *     ?JumplistChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z @ 0x180037A80 (-JumplistChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z.c)
 *     ?AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x180573A30 (-AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ.c)
 *     ?OnAllAppsTileAdded@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x1805749A0 (-OnAllAppsTileAdded@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 *     ?OnAllAppsTileRemoved@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x180574AC0 (-OnAllAppsTileRemoved@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 *     ?OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ @ 0x180574E88 (-OnServiceFailureOccured@TileDataLayerAppResolverReconciler@@AEAAXXZ.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800FA014 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  struct wil::details::IFailureCallback *result; // rax

  *(_QWORD *)a1 = &wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    (struct wil::details::IFailureCallback *)((char *)a1 + 96),
    0);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  *((_DWORD *)a1 + 14) = 0;
  *((_BYTE *)a1 + 60) = 0;
  *((_DWORD *)a1 + 24) = 0;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_BYTE *)a1 + 120) = 0;
  *((_QWORD *)a1 + 13) = a2;
  *((_DWORD *)a1 + 33) = 0;
  *((_DWORD *)a1 + 32) = 1;
  *((_QWORD *)a1 + 35) = 0LL;
  *((_QWORD *)a1 + 36) = 0LL;
  memset_0((char *)a1 + 136, 0, 0x90uLL);
  *((_QWORD *)a1 + 37) = 0LL;
  result = a1;
  *((_QWORD *)a1 + 38) = 0LL;
  return result;
}
