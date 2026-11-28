/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1800BC080
 * Callers:
 *     ?SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x1800BA94C (-SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z.c)
 *     ??1CProfferService@@IEAA@XZ @ 0x1800BBE04 (--1CProfferService@@IEAA@XZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x1800BE0F8 (-RemoveAndReleaseAll@-$CSimplePointerArray@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@.c)
 *     ??1CEnumerableObjectCollection@@MEAA@XZ @ 0x1800BE208 (--1CEnumerableObjectCollection@@MEAA@XZ.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801CE528 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ??_GCEnumProtocolHandlers@@UEAAPEAXI@Z @ 0x180240AA0 (--_GCEnumProtocolHandlers@@UEAAPEAXI@Z.c)
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x18029F700 (--1COperationStatusTile@@EEAA@XZ.c)
 *     ?Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x18031C860 (-Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180372658 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?ExportDefaultAssociationsXml@@YAJPEBG@Z @ 0x180372FAC (-ExportDefaultAssociationsXml@@YAJPEBG@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180374A58 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ??1CLinguisticAlternativeGenerator@@UEAA@XZ @ 0x18038046C (--1CLinguisticAlternativeGenerator@@UEAA@XZ.c)
 *     ??_GCPackageInstallStateStoreEnum@@UEAAPEAXI@Z @ 0x180383A00 (--_GCPackageInstallStateStoreEnum@@UEAAPEAXI@Z.c)
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x1803847B0 (-Load@CPackageInstallStateStoreEnum@@UEAAJXZ.c)
 *     ?InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18038A1AC (-InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Founda.c)
 *     ?_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x1803E3F10 (-_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA-AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z.c)
 *     ??_ECConflictDialogData@@MEAAPEAXI@Z @ 0x1803E542C (--_ECConflictDialogData@@MEAAPEAXI@Z.c)
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x1803E9E08 (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
 *     ?_DrainWorkQueue@CConflictDialogData@@AEAAXXZ @ 0x1803E9F78 (-_DrainWorkQueue@CConflictDialogData@@AEAAXXZ.c)
 *     ??1CTypeAheadFramework@@EEAA@XZ @ 0x18046A0B0 (--1CTypeAheadFramework@@EEAA@XZ.c)
 *     ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z @ 0x1804DA2E0 (-_ExecSimpleDialogThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
