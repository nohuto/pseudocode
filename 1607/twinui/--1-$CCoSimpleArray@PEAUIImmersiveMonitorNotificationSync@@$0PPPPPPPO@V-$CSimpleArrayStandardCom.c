/*
 * XREFs of ??1?$CCoSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAA@XZ @ 0x180273844
 * Callers:
 *     _CImmersiveMonitorManager::GetMonitorArray_::_1_::dtor$4 @ 0x1801EEBAA (_CImmersiveMonitorManager--GetMonitorArray_--_1_--dtor$4.c)
 *     _CImmersiveMonitorManager::GetMonitorArray_::_1_::dtor$5 @ 0x1801EEBB6 (_CImmersiveMonitorManager--GetMonitorArray_--_1_--dtor$5.c)
 *     _CEnumerableObjectCollection::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x1801EEE2C (_CEnumerableObjectCollection--_scalar_deleting_destructor__--_1_--dtor$2.c)
 *     _CEnumerableObjectCollection::_scalar_deleting_destructor__::_1_::dtor$3 @ 0x1801EEE38 (_CEnumerableObjectCollection--_scalar_deleting_destructor__--_1_--dtor$3.c)
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$8 @ 0x1801F7BFE (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$8.c)
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$9 @ 0x1801F7C0A (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$9.c)
 *     _CSimplePointerArrayRelease_IUnknown_::_CSimplePointerArrayRelease_IUnknown__::_1_::dtor$1 @ 0x1802737E1 (_CSimplePointerArrayRelease_IUnknown_--_CSimplePointerArrayRelease_IUnknown__--_1_--dtor$1.c)
 *     _CDelayIAMOperations::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x18028DCC0 (_CDelayIAMOperations--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _CDelayIAMOperations::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x18028DCD0 (_CDelayIAMOperations--_scalar_deleting_destructor__--_1_--dtor$2.c)
 *     _TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper_::_1_::dtor$2 @ 0x18037AF94 (_TileDataLayerItemWrappers--TDLViewInfoHelper--TDLViewInfoHelper_--_1_--dtor$2.c)
 *     _TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper_::_1_::dtor$3 @ 0x18037AFA4 (_TileDataLayerItemWrappers--TDLViewInfoHelper--TDLViewInfoHelper_--_1_--dtor$3.c)
 *     _TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper_::_1_::dtor$4 @ 0x18037AFB4 (_TileDataLayerItemWrappers--TDLViewInfoHelper--TDLViewInfoHelper_--_1_--dtor$4.c)
 *     _TileDataLayerItemWrappers::TDLViewInfoHelper::_TDLViewInfoHelper_::_1_::dtor$2 @ 0x18037B0D2 (_TileDataLayerItemWrappers--TDLViewInfoHelper--_TDLViewInfoHelper_--_1_--dtor$2.c)
 *     _TileDataLayerItemWrappers::TDLViewInfoHelper::_TDLViewInfoHelper_::_1_::dtor$3 @ 0x18037B0E2 (_TileDataLayerItemWrappers--TDLViewInfoHelper--_TDLViewInfoHelper_--_1_--dtor$3.c)
 *     _CImmersiveProxyMonitor::_CImmersiveProxyMonitor_::_1_::dtor$3 @ 0x18041C91E (_CImmersiveProxyMonitor--_CImmersiveProxyMonitor_--_1_--dtor$3.c)
 *     _CImmersiveProxyMonitor::_CImmersiveProxyMonitor_::_1_::dtor$4 @ 0x18041C931 (_CImmersiveProxyMonitor--_CImmersiveProxyMonitor_--_1_--dtor$4.c)
 *     _CWaitForApplications::_PerformWait_::_1_::dtor$0 @ 0x1804A43C7 (_CWaitForApplications--_PerformWait_--_1_--dtor$0.c)
 *     _VirtualDesktopPersistence::VirtualDesktopCollectionChanged_::_1_::dtor$1 @ 0x18054C8E7 (_VirtualDesktopPersistence--VirtualDesktopCollectionChanged_--_1_--dtor$1.c)
 *     _VirtualDesktopPersistence::VirtualDesktopCollectionChanged_::_1_::dtor$10 @ 0x18054C923 (_VirtualDesktopPersistence--VirtualDesktopCollectionChanged_--_1_--dtor$10.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CCoSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>>::~CCoSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>>(
        __int64 a1)
{
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(a1);
}
