/*
 * XREFs of ??1?$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@QEAA@XZ @ 0x1801603A0
 * Callers:
 *     _CMessageNotificationHolder::CMessageNotificationHolder_::_1_::dtor$1 @ 0x1800EDC53 (_CMessageNotificationHolder--CMessageNotificationHolder_--_1_--dtor$1.c)
 *     _CImmersiveWindowMessageService::RequestPointerDeviceNotification_::_1_::dtor$1 @ 0x18010FB5C (_CImmersiveWindowMessageService--RequestPointerDeviceNotification_--_1_--dtor$1.c)
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$8 @ 0x18010FF1B (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$8.c)
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$11 @ 0x18010FF43 (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$11.c)
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$19 @ 0x18010FFB7 (_CGlobalRudeWindowManager--RecalculateRudeWindowState_--_1_--dtor$19.c)
 *     _CEnumerableObjectCollection::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x1801100F0 (_CEnumerableObjectCollection--_scalar_deleting_destructor__--_1_--dtor$2.c)
 *     _CImmersiveMonitorManager::GetMonitorArray_::_1_::dtor$4 @ 0x18011015A (_CImmersiveMonitorManager--GetMonitorArray_--_1_--dtor$4.c)
 *     _CImmersiveMonitorManager::GetMonitorArray_::_1_::dtor$7 @ 0x180110182 (_CImmersiveMonitorManager--GetMonitorArray_--_1_--dtor$7.c)
 *     _CSimplePointerArrayRelease_IUnknown_::_CSimplePointerArrayRelease_IUnknown__::_1_::dtor$1 @ 0x180160345 (_CSimplePointerArrayRelease_IUnknown_--_CSimplePointerArrayRelease_IUnknown__--_1_--dtor$1.c)
 *     _CWaitForApplications::_PerformWait_::_1_::dtor$0 @ 0x1803882D3 (_CWaitForApplications--_PerformWait_--_1_--dtor$0.c)
 *     _VirtualDesktopPersistence::VirtualDesktopCollectionChanged_::_1_::dtor$1 @ 0x18044603E (_VirtualDesktopPersistence--VirtualDesktopCollectionChanged_--_1_--dtor$1.c)
 *     _CMessageNotificationHolder::CMessageNotificationHolder_::_1_::dtor$1_0 @ 0x180460613 (_CMessageNotificationHolder--CMessageNotificationHolder_--_1_--dtor$1_0.c)
 *     _CEventSource_IImmersiveSessionIdleNotification_::_CEventSource_IImmersiveSessionIdleNotification__::_1_::dtor$2 @ 0x180460698 (_CEventSource_IImmersiveSessionIdleNotification_--_CEventSource_IImmersiveSessionIdleNotificatio.c)
 *     _CImmersiveWindowMessageService::_CImmersiveWindowMessageService_::_1_::dtor$8 @ 0x18046088F (_CImmersiveWindowMessageService--_CImmersiveWindowMessageService_--_1_--dtor$8.c)
 *     _CSimplePointerArrayRelease_IImmersiveSessionIdleNotification_::_CSimplePointerArrayRelease_IImmersiveSessionIdleNotification__::_1_::dtor$1 @ 0x180460EF8 (_CSimplePointerArrayRelease_IImmersiveSessionIdleNotification_--_CSimplePointerArrayRelease_IImm.c)
 *     _CImmersiveSessionIdleDetector::_CImmersiveSessionIdleDetector_::_1_::dtor$4 @ 0x180460FC7 (_CImmersiveSessionIdleDetector--_CImmersiveSessionIdleDetector_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CCoSimpleArray<_GUID,4294967294,CSimpleArrayStandardCompareHelper<_GUID>>::~CCoSimpleArray<_GUID,4294967294,CSimpleArrayStandardCompareHelper<_GUID>>(
        CCoSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *> > *this)
{
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)this);
}
