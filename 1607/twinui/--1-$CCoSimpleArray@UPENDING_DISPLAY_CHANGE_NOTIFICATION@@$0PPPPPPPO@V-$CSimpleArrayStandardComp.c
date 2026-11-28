/*
 * XREFs of ??1?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAA@XZ @ 0x180276670
 * Callers:
 *     _CImmersiveMonitorManager::_HandleDisplayChangeMessage_::_1_::dtor$0 @ 0x1801EED12 (_CImmersiveMonitorManager--_HandleDisplayChangeMessage_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::_HandleDisplayChangeMessage_::_1_::dtor$1 @ 0x1801EED1E (_CImmersiveMonitorManager--_HandleDisplayChangeMessage_--_1_--dtor$1.c)
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$6 @ 0x1801EEDF6 (_CImmersiveMonitorManager--CImmersiveMonitorManager_--_1_--dtor$6.c)
 *     _CImmersiveMonitorManager::_CImmersiveMonitorManager_::_1_::dtor$6 @ 0x18041C7E7 (_CImmersiveMonitorManager--_CImmersiveMonitorManager_--_1_--dtor$6.c)
 *     _CImmersiveMonitorManager::_CImmersiveMonitorManager_::_1_::dtor$7 @ 0x18041C7FA (_CImmersiveMonitorManager--_CImmersiveMonitorManager_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::~CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>(
        __int64 a1)
{
  CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::RemoveAll(a1);
}
