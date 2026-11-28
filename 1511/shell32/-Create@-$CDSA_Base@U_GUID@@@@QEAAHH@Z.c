/*
 * XREFs of ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x1800B4D78
 * Callers:
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z @ 0x180015448 (-CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z.c)
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z @ 0x180015A60 (-CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1800B1700 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ?AddRelatedFolderType@CTopViewDescription@@UEAAJAEBU_GUID@@@Z @ 0x18023DE30 (-AddRelatedFolderType@CTopViewDescription@@UEAAJAEBU_GUID@@@Z.c)
 *     ?GetQueueItems@CCollectionLock@@QEAAJAEBU_GUID@@PEAKPEAV?$CDPA@VCQueueItem@@V?$CTContainer_PolicyUnOwned@VCQueueItem@@@@@@@Z @ 0x18044D9B0 (-GetQueueItems@CCollectionLock@@QEAAJAEBU_GUID@@PEAKPEAV-$CDPA@VCQueueItem@@V-$CTContainer_Polic.c)
 *     ?GetSingleQueueItem@CCollectionLock@@QEAAJAEBU_GUID@@P6AHPEAVCQueueItem@@1@ZPEAKPEAPEAV3@@Z @ 0x18044DB78 (-GetSingleQueueItem@CCollectionLock@@QEAAJAEBU_GUID@@P6AHPEAVCQueueItem@@1@ZPEAKPEAPEAV3@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<_GUID>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = g_pfn_DSA_Create(16, a2);
  *a1 = v3;
  return v3 != 0LL;
}
