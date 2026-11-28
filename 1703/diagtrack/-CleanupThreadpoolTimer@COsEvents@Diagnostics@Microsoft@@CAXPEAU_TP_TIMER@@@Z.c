/*
 * XREFs of ?CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x1800EB944
 * Callers:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180072B40 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800CC518 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$D.c)
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x1800CC530 (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     ??_GEnabledStateManager@details@wil@@QEAAPEAXI@Z @ 0x1800CC778 (--_GEnabledStateManager@details@wil@@QEAAPEAXI@Z.c)
 *     ??1CUsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DE138 (--1CUsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E32F8 (--1CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CTimeTriggerScheduler@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E3594 (--1CTimeTriggerScheduler@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1COsEvents@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800EB894 (--1COsEvents@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CSystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800EC038 (--1CSystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CUtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FD124 (--1CUtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CAgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180159A8C (--1CAgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::COsEvents::CleanupThreadpoolTimer(PTP_TIMER pti)
{
  SetThreadpoolTimer(pti, 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(pti, 1);
  CloseThreadpoolTimer(pti);
}
