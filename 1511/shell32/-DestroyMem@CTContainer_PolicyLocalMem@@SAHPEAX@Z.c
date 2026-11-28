/*
 * XREFs of ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800D4018
 * Callers:
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x180038910 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x180038BA8 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@VCStorageProviderRootsCache@@V?$CTPolicyLocalMem@VCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCStorageProviderRootsCache@@@@@@QEAAXXZ @ 0x1800B39BC (-RemoveAndReleaseAll@-$CSimplePointerArray@VCStorageProviderRootsCache@@V-$CTPolicyLocalMem@VCSt.c)
 *     ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAXXZ @ 0x1800BEA28 (-RemoveAll@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@UASSOC_.c)
 *     ??_GCAssocList@@QEAAPEAXI@Z @ 0x1800E03A4 (--_GCAssocList@@QEAAPEAXI@Z.c)
 *     ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x1802A23B0 (-ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z.c)
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x1802FD8E0 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 *     ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z @ 0x1802FE254 (-MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z.c)
 *     ??_GCFilterSmoother@@QEAAPEAXI@Z @ 0x18035B738 (--_GCFilterSmoother@@QEAAPEAXI@Z.c)
 *     ??_GCItemSidMapping@@AEAAPEAXI@Z @ 0x1803884E8 (--_GCItemSidMapping@@AEAAPEAXI@Z.c)
 *     ??_G?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@QEAAPEAXI@Z @ 0x1803CD740 (--_G-$CRefCountedObject@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x1803D21D0 (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 *     ?RemoveAll@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1803D2238 (-RemoveAll@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@M.c)
 *     ??1CBaseOverlayHandler@@MEAA@XZ @ 0x1803E3AA4 (--1CBaseOverlayHandler@@MEAA@XZ.c)
 *     ??_GCWizardThread@@QEAAPEAXI@Z @ 0x180418B14 (--_GCWizardThread@@QEAAPEAXI@Z.c)
 *     ?DoWizardThread@CWizardThread@@QEAAJPEAUHWND__@@W4HGUI_STATUS_FLAGS@@PEBG2@Z @ 0x180418B68 (-DoWizardThread@CWizardThread@@QEAAJPEAUHWND__@@W4HGUI_STATUS_FLAGS@@PEBG2@Z.c)
 *     ?LayoutInitialized@COtherUsersBarrierPage@@UEAAJXZ @ 0x180418C00 (-LayoutInitialized@COtherUsersBarrierPage@@UEAAJXZ.c)
 *     ??1SAclCache@CFSTransferCache@@QEAA@XZ @ 0x180435F8C (--1SAclCache@CFSTransferCache@@QEAA@XZ.c)
 *     ?_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z @ 0x18043A358 (-_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z.c)
 *     ?_CopySecurityInformation@CFSTransfer@@AEAAJXZ @ 0x18043A7E8 (-_CopySecurityInformation@CFSTransfer@@AEAAJXZ.c)
 *     ?_GetDacl@CFSTransferCache@@AEAAJPEBGPEAUSAclCache@1@@Z @ 0x18043BEF4 (-_GetDacl@CFSTransferCache@@AEAAJPEBGPEAUSAclCache@1@@Z.c)
 *     ?_ReadPersistentACLs@CFSTransfer@@AEAAJPEAXPEAPEAEPEAK@Z @ 0x18043E7F0 (-_ReadPersistentACLs@CFSTransfer@@AEAAJPEAXPEAPEAEPEAK@Z.c)
 *     ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x180463814 (-SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CA.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x1804D53F0 (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x18057945C (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTContainer_PolicyLocalMem::DestroyMem(void *a1)
{
  return LocalFree(a1) == 0LL;
}
