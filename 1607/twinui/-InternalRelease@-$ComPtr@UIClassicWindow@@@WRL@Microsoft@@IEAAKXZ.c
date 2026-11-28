/*
 * XREFs of ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480
 * Callers:
 *     ?_GetLastActiveClassicWindowWithValidation@CClassicWindowManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIClassicWindow@@@Z @ 0x180060E70 (-_GetLastActiveClassicWindowWithValidation@CClassicWindowManager@@AEAAJPEAUIImmersiveMonitor@@PE.c)
 *     ?_GetLastActiveClassicWindow@CClassicWindowManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIClassicWindow@@@Z @ 0x180060F20 (-_GetLastActiveClassicWindow@CClassicWindowManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIClassicW.c)
 *     ?GetLastActiveClassicWindowForActivation@CClassicWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x180061060 (-GetLastActiveClassicWindowForActivation@CClassicWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAP.c)
 *     ?GetLastActiveClassicTimestamp@CClassicWindowManager@@UEAAJPEAU_FILETIME@@@Z @ 0x180061110 (-GetLastActiveClassicTimestamp@CClassicWindowManager@@UEAAJPEAU_FILETIME@@@Z.c)
 *     ?HandleTaskListDeletedChange@CClassicWindowManager@@UEAAXPEAUHWND__@@@Z @ 0x1800ED950 (-HandleTaskListDeletedChange@CClassicWindowManager@@UEAAXPEAUHWND__@@@Z.c)
 *     ?UpdateLastActivatedTime@CClassicWindowManager@@UEAAJPEAUHWND__@@@Z @ 0x1800EE380 (-UpdateLastActivatedTime@CClassicWindowManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?RemoveApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z @ 0x1800EEE44 (-RemoveApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@W4REMOVE_APPLICATION_VIEW.c)
 *     ?GetClassicWindowOwner@CClassicWindowManager@@AEAA?AV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUHWND__@@@Z @ 0x1800EF03C (-GetClassicWindowOwner@CClassicWindowManager@@AEAA-AV-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@P.c)
 *     ?_HandleDestructionOrHide@CClassicWindowManager@@AEAA_NPEAUHWND__@@W4HandleDestructionOrHideOptions@1@@Z @ 0x1800EF130 (-_HandleDestructionOrHide@CClassicWindowManager@@AEAA_NPEAUHWND__@@W4HandleDestructionOrHideOpti.c)
 *     ?GetIntersectingMonitors@CClassicWindowManager@@UEAAJPEAUHWND__@@PEAV?$CCoSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@@Z @ 0x1800EFC60 (-GetIntersectingMonitors@CClassicWindowManager@@UEAAJPEAUHWND__@@PEAV-$CCoSimpleArray@V-$ComPtr@.c)
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@@Z @ 0x1800F09B0 (-HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PE.c)
 *     ?SetOwner@CClassicWindow@@UEAAXPEAUIClassicWindow@@@Z @ 0x1800F1A10 (-SetOwner@CClassicWindow@@UEAAXPEAUIClassicWindow@@@Z.c)
 *     ??$QueueViewManagementTask@V_lambda_01ecc1ce60960621f93f7968cdbd2e3b_@@@CIAMGlobals@@QEAAJV_lambda_01ecc1ce60960621f93f7968cdbd2e3b_@@@Z @ 0x1800F3DC0 (--$QueueViewManagementTask@V_lambda_01ecc1ce60960621f93f7968cdbd2e3b_@@@CIAMGlobals@@QEAAJV_lamb.c)
 *     ??4?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801754B8 (--4-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?RecomputeOwner@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z @ 0x1801A72D0 (-RecomputeOwner@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z.c)
 *     ??$ForEachWindow@V_lambda_8f91229ca0b975f4700222af4a25ef43_@@@CClassicWindowManager@@AEAA_NV_lambda_8f91229ca0b975f4700222af4a25ef43_@@@Z @ 0x1801A7360 (--$ForEachWindow@V_lambda_8f91229ca0b975f4700222af4a25ef43_@@@CClassicWindowManager@@AEAA_NV_lam.c)
 *     ?HandleOwnerSwitch@CClassicWindowManager@@UEAA?AW4OWNER_SWITCH_RESULT@@PEAUOWNERSHIP_CHANGE_INFO@@@Z @ 0x1801A73E0 (-HandleOwnerSwitch@CClassicWindowManager@@UEAA-AW4OWNER_SWITCH_RESULT@@PEAUOWNERSHIP_CHANGE_INFO.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1801A822C (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ??4?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@PEAUIClassicWindow@@@Z @ 0x1801A8298 (--4-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@PEAUIClassicWindow@@@Z.c)
 *     ??$ForEachWindow@V_lambda_e38150da5853c9585d6e2ab0148a729e_@@@CClassicWindowManager@@AEAA_NV_lambda_e38150da5853c9585d6e2ab0148a729e_@@@Z @ 0x18026F3E8 (--$ForEachWindow@V_lambda_e38150da5853c9585d6e2ab0148a729e_@@@CClassicWindowManager@@AEAA_NV_lam.c)
 *     ??$ForEachWindow@V_lambda_112194e36b596ea154c29301def5bbd2_@@@CClassicWindowManager@@AEAA_NV_lambda_112194e36b596ea154c29301def5bbd2_@@@Z @ 0x18026F4B4 (--$ForEachWindow@V_lambda_112194e36b596ea154c29301def5bbd2_@@@CClassicWindowManager@@AEAA_NV_lam.c)
 *     ?AddApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z @ 0x18026F5C4 (-AddApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z.c)
 *     ?IsWindowOwnedBy@CClassicWindowManager@@AEAA_NPEAUIClassicWindow@@0@Z @ 0x18026F664 (-IsWindowOwnedBy@CClassicWindowManager@@AEAA_NPEAUIClassicWindow@@0@Z.c)
 *     ??$As@UIClassicWindow@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x180270C50 (--$As@UIClassicWindow@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIClassi.c)
 *     ??$QueueViewManagementTask@V_lambda_2dd20bac4e5d2f5df658143d4108a795_@@@CIAMGlobals@@QEAAJV_lambda_2dd20bac4e5d2f5df658143d4108a795_@@@Z @ 0x1802736B0 (--$QueueViewManagementTask@V_lambda_2dd20bac4e5d2f5df658143d4108a795_@@@CIAMGlobals@@QEAAJV_lamb.c)
 *     ??1?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ @ 0x1802741F0 (--1-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_94e78e0ab61cd36278875a1a9164841b_::__lambda_94e78e0ab61cd36278875a1a9164841b_ @ 0x180274220 (_lambda_94e78e0ab61cd36278875a1a9164841b_--__lambda_94e78e0ab61cd36278875a1a9164841b_.c)
 *     ??$FindEx@VCClassicWindowFinderByAppID@@@?$CTSimpleFixedArray@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@@@QEBAJAEBVCClassicWindowFinderByAppID@@AEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1802968C8 (--$FindEx@VCClassicWindowFinderByAppID@@@-$CTSimpleFixedArray@V-$ComPtr@UIClassicWindow@@@WRL@Mi.c)
 *     ??$ForEachWindow@V_lambda_bcfdc10875d1c6a0a37f2a81b156c163_@@@CClassicWindowManager@@AEAA_NV_lambda_bcfdc10875d1c6a0a37f2a81b156c163_@@@Z @ 0x1802969EC (--$ForEachWindow@V_lambda_bcfdc10875d1c6a0a37f2a81b156c163_@@@CClassicWindowManager@@AEAA_NV_lam.c)
 *     ??$ForEachWindow@V_lambda_c6cb9d1354f6c79c5c6bfbeb7038ddf7_@@@CClassicWindowManager@@AEAA_NV_lambda_c6cb9d1354f6c79c5c6bfbeb7038ddf7_@@@Z @ 0x180296AA0 (--$ForEachWindow@V_lambda_c6cb9d1354f6c79c5c6bfbeb7038ddf7_@@@CClassicWindowManager@@AEAA_NV_lam.c)
 *     ??$QueueViewManagementTask@V_lambda_17fa972c2310d7312f81a78f2bb80b5c_@@@CIAMGlobals@@QEAAJV_lambda_17fa972c2310d7312f81a78f2bb80b5c_@@@Z @ 0x180296BB8 (--$QueueViewManagementTask@V_lambda_17fa972c2310d7312f81a78f2bb80b5c_@@@CIAMGlobals@@QEAAJV_lamb.c)
 *     _lambda_ab5287eb9f9805a2dab77d4d3f089581_::__lambda_ab5287eb9f9805a2dab77d4d3f089581_ @ 0x180296D14 (_lambda_ab5287eb9f9805a2dab77d4d3f089581_--__lambda_ab5287eb9f9805a2dab77d4d3f089581_.c)
 *     ??1?$CActivationBasedCollection@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@UEAA@XZ @ 0x180296D24 (--1-$CActivationBasedCollection@V-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@UEAA@XZ.c)
 *     ??1?$CCoSimpleArray@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180296DB8 (--1-$CCoSimpleArray@V-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ??1?$CTSimpleArray@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180296E2C (--1-$CTSimpleArray@V-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@V-.c)
 *     ?EnumerateOwnershipTree@CClassicWindowManager@@UEAAJPEAUIClassicWindowExternal@@PEAKPEAPEAPEAUHWND__@@@Z @ 0x180297320 (-EnumerateOwnershipTree@CClassicWindowManager@@UEAAJPEAUIClassicWindowExternal@@PEAKPEAPEAPEAUHW.c)
 *     ?GetLastActiveDesktopWindow@CClassicWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x180297530 (-GetLastActiveDesktopWindow@CClassicWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z.c)
 *     ?IsActiveApp@CClassicWindowManager@@UEAA_NPEAUHWND__@@@Z @ 0x1802977B0 (-IsActiveApp@CClassicWindowManager@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?RaiseApplicationViewChangeNotification@@YAXPEAUIClassicWindow@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18029799C (-RaiseApplicationViewChangeNotification@@YAXPEAUIClassicWindow@@W4APPLICATION_VIEW_CHANGE@@@Z.c)
 *     ?SwitchToThisApp@CClassicWindowManager@@UEAAJPEBG@Z @ 0x180297BA0 (-SwitchToThisApp@CClassicWindowManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(__int64 **a1)
{
  unsigned int result; // eax
  __int64 *v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*v3 + 16);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v3,
               (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      return v4();
  }
  return result;
}
