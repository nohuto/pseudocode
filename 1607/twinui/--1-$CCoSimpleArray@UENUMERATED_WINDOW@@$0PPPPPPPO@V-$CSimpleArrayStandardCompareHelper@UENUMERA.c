/*
 * XREFs of ??1?$CCoSimpleArray@UENUMERATED_WINDOW@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UENUMERATED_WINDOW@@@@@@QEAA@XZ @ 0x180273B78
 * Callers:
 *     _CApplicationManager::OnShellHookMessage_::_1_::dtor$9 @ 0x1801EF8FC (_CApplicationManager--OnShellHookMessage_--_1_--dtor$9.c)
 *     _CApplicationManager::CApplicationManager_::_1_::dtor$22 @ 0x1801EFB24 (_CApplicationManager--CApplicationManager_--_1_--dtor$22.c)
 *     _ViewEventDispatcher::_PerformCrashRecovery_::_1_::dtor$1 @ 0x1801F8E77 (_ViewEventDispatcher--_PerformCrashRecovery_--_1_--dtor$1.c)
 *     _CImmersiveMonitorNotificationServiceProxy::CImmersiveMonitorNotificationServiceProxy_::_1_::dtor$3 @ 0x1801FA657 (_CImmersiveMonitorNotificationServiceProxy--CImmersiveMonitorNotificationServicePro_ea_1801FA657.c)
 *     _AppSizeConstraintsCache::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1801FB9EA (_AppSizeConstraintsCache--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _RecoverApplicationWindows_::_1_::dtor$0 @ 0x1801FD1AC (_RecoverApplicationWindows_--_1_--dtor$0.c)
 *     _CApplicationManager::_CApplicationManager_::_1_::dtor$22 @ 0x18028D1FD (_CApplicationManager--_CApplicationManager_--_1_--dtor$22.c)
 *     _CIAMGlobals::_CIAMGlobals_::_1_::dtor$8 @ 0x18028D3F3 (_CIAMGlobals--_CIAMGlobals_--_1_--dtor$8.c)
 *     _CReportWindowVisibilityChange::_CReportWindowVisibilityChange_::_1_::dtor$0 @ 0x18028D485 (_CReportWindowVisibilityChange--_CReportWindowVisibilityChange_--_1_--dtor$0.c)
 *     _CRefCountedObject_CCoSimpleArray_unsigned_long_4294967294_CSimpleArrayStandardCompareHelper_unsigned_long_____::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x18029604A (_CRefCountedObject_CCoSimpleArray_unsigned_long_4294967294_CSimpleArrayStandardCompareHelper_uns.c)
 *     _CImmersiveProxyMonitor::_CImmersiveProxyMonitor_::_1_::dtor$2 @ 0x18041C90B (_CImmersiveProxyMonitor--_CImmersiveProxyMonitor_--_1_--dtor$2.c)
 *     _CImmersiveMonitorNotificationServiceProxy::_CImmersiveMonitorNotificationServiceProxy_::_1_::dtor$2 @ 0x18041E4CB (_CImmersiveMonitorNotificationServiceProxy--_CImmersiveMonitorNotificationServicePr_ea_18041E4CB.c)
 *     _VirtualDesktopWindowMoveManager::_VirtualDesktopWindowMoveManager_::_1_::dtor$5 @ 0x18055173B (_VirtualDesktopWindowMoveManager--_VirtualDesktopWindowMoveManager_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>::~CCoSimpleArray<ENUMERATED_WINDOW,4294967294,CSimpleArrayStandardCompareHelper<ENUMERATED_WINDOW>>(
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
