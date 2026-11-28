/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18015E4C4
 * Callers:
 *     ??1CProfferService@@IEAA@XZ @ 0x1800977FC (--1CProfferService@@IEAA@XZ.c)
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x180165EE0 (--1COperationStatusTile@@EEAA@XZ.c)
 *     ?_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x18018F5F0 (-_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA-AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180197F5C (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::_SettingsEnvironmentImpl_::_1_::dtor$12 @ 0x1801C37BF (_SystemSettings--Environment--SettingsEnvironmentImpl--_SettingsEnvironmentImpl_--_1_--dtor$12.c)
 *     _CCoSimpleArray_SystemSettings::Environment::IEnvironmentChangedEventHandler_____ptr64_4294967294_CSimpleArrayStandardCompareHelper_SystemSettings::Environment::IEnvironmentChangedEventHandler_____ptr64___::_CCoSimpleArray_SystemSettings::Environment::IEnvironmentChangedEventHandler_____ptr64_4294967294_CSimpleArrayStandardCompareHelper_SystemSettings::Environment::IEnvironmentChangedEventHandler_____ptr64____::_1_::dtor$0 @ 0x18025D558 (_CCoSimpleArray_SystemSettings--Environment--IEnvironmentChangedEventHandler_____ptr64_429496729.c)
 *     ??1CEnumerableObjectCollection@@MEAA@XZ @ 0x180264BDC (--1CEnumerableObjectCollection@@MEAA@XZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x1802669FC (-RemoveAndReleaseAll@-$CSimplePointerArray@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@.c)
 *     ??_GCEnumProtocolHandlers@@UEAAPEAXI@Z @ 0x1802EF1C0 (--_GCEnumProtocolHandlers@@UEAAPEAXI@Z.c)
 *     ?Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x1803B40D0 (-Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@@Z @ 0x1804038AC (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@@Z.c)
 *     ?ExportDefaultAssociationsXml@@YAJPEBG@Z @ 0x180403E34 (-ExportDefaultAssociationsXml@@YAJPEBG@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z @ 0x180405C18 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z.c)
 *     ??1CLinguisticAlternativeGenerator@@UEAA@XZ @ 0x180411000 (--1CLinguisticAlternativeGenerator@@UEAA@XZ.c)
 *     ??_GCPackageInstallStateStoreEnum@@UEAAPEAXI@Z @ 0x1804142C0 (--_GCPackageInstallStateStoreEnum@@UEAAPEAXI@Z.c)
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x1804150C0 (-Load@CPackageInstallStateStoreEnum@@UEAAJXZ.c)
 *     ??0?$CCoSimpleArray@UPlaceholderQosResult@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPlaceholderQosResult@@@@@@QEAA@$$QEAV0@@Z @ 0x1804606BC (--0-$CCoSimpleArray@UPlaceholderQosResult@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@UPlac.c)
 *     _lambda_7bf29596f9645d0911dd60e2d8c4e05c_::__lambda_7bf29596f9645d0911dd60e2d8c4e05c_ @ 0x1804608EC (_lambda_7bf29596f9645d0911dd60e2d8c4e05c_--__lambda_7bf29596f9645d0911dd60e2d8c4e05c_.c)
 *     ??1CQosRecorder@@EEAA@XZ @ 0x180460930 (--1CQosRecorder@@EEAA@XZ.c)
 *     ??_ECConflictDialogData@@MEAAPEAXI@Z @ 0x18046F7D8 (--_ECConflictDialogData@@MEAAPEAXI@Z.c)
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x1804744E0 (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
 *     ?_DrainWorkQueue@CConflictDialogData@@AEAAXXZ @ 0x18047465C (-_DrainWorkQueue@CConflictDialogData@@AEAAXXZ.c)
 *     ??1CTypeAheadFramework@@EEAA@XZ @ 0x1804E68B8 (--1CTypeAheadFramework@@EEAA@XZ.c)
 *     ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z @ 0x18057EF20 (-_ExecSimpleDialogThreadProc@@YAKPEAX@Z.c)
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
