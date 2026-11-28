/*
 * XREFs of ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18008DFD0
 * Callers:
 *     ??_GCAssocList@@QEAAPEAXI@Z @ 0x18001B6DC (--_GCAssocList@@QEAAPEAXI@Z.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x1800212E0 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x180021410 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@VCStorageProviderRootsCache@@V?$CTPolicyLocalMem@VCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCStorageProviderRootsCache@@@@@@QEAAXXZ @ 0x1800A4670 (-RemoveAndReleaseAll@-$CSimplePointerArray@VCStorageProviderRootsCache@@V-$CTPolicyLocalMem@VCSt.c)
 *     ??_GCFilterSmoother@@QEAAPEAXI@Z @ 0x18016712C (--_GCFilterSmoother@@QEAAPEAXI@Z.c)
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x1802F3E14 (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 *     ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x180304110 (-ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z.c)
 *     ??_GCItemSidMapping@@AEAAPEAXI@Z @ 0x1803B02E4 (--_GCItemSidMapping@@AEAAPEAXI@Z.c)
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x1803BBE8C (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 *     ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z @ 0x1803BC864 (-MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z.c)
 *     ??_G?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@QEAAPEAXI@Z @ 0x1803F2C70 (--_G-$CRefCountedObject@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x1803F7660 (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 *     ?RemoveAll@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1803F76C8 (-RemoveAll@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@M.c)
 *     ??1CBaseOverlayHandler@@MEAA@XZ @ 0x1804093DC (--1CBaseOverlayHandler@@MEAA@XZ.c)
 *     ??_GCWizardThread@@QEAAPEAXI@Z @ 0x180434024 (--_GCWizardThread@@QEAAPEAXI@Z.c)
 *     ?DoWizardThread@CWizardThread@@QEAAJPEAUHWND__@@W4HGUI_STATUS_FLAGS@@PEBG2@Z @ 0x180434078 (-DoWizardThread@CWizardThread@@QEAAJPEAUHWND__@@W4HGUI_STATUS_FLAGS@@PEBG2@Z.c)
 *     ?LayoutInitialized@COtherUsersBarrierPage@@UEAAJXZ @ 0x180434110 (-LayoutInitialized@COtherUsersBarrierPage@@UEAAJXZ.c)
 *     ??1SAclCache@CFSTransferCache@@QEAA@XZ @ 0x180453B2C (--1SAclCache@CFSTransferCache@@QEAA@XZ.c)
 *     ?_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z @ 0x1804573C8 (-_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z.c)
 *     ?_CopySecurityInformation@CFSTransfer@@AEAAJXZ @ 0x180457784 (-_CopySecurityInformation@CFSTransfer@@AEAAJXZ.c)
 *     ?_GetDacl@CFSTransferCache@@AEAAJPEBGPEAUSAclCache@1@@Z @ 0x18045813C (-_GetDacl@CFSTransferCache@@AEAAJPEBGPEAUSAclCache@1@@Z.c)
 *     ?_ReadPersistentACLs@CFSTransfer@@AEAAJPEAXPEAPEAEPEAK@Z @ 0x18045A158 (-_ReadPersistentACLs@CFSTransfer@@AEAAJPEAXPEAPEAEPEAK@Z.c)
 *     ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x18047E434 (-SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CA.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x1804D83BC (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTContainer_PolicyLocalMem::DestroyMem(void *a1)
{
  return LocalFree(a1) == 0LL;
}
