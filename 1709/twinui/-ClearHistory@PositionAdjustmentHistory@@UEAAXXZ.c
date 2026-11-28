/*
 * XREFs of ?ClearHistory@PositionAdjustmentHistory@@UEAAXXZ @ 0x180427680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PositionAdjustmentHistory::ClearHistory(PositionAdjustmentHistory *this)
{
  CTSimpleArray<CAppTransitionManager::AppSpecialInfo,4294967294,CTPolicyCoTaskMem<CAppTransitionManager::AppSpecialInfo>,CSimpleArrayStandardCompareHelper<CAppTransitionManager::AppSpecialInfo>,CSimpleArrayStandardMergeHelper<CAppTransitionManager::AppSpecialInfo>>::RemoveAll((CTSimpleArray<PositionAdjustmentHistory::PositionAdjustment,4294967294,CTPolicyCoTaskMem<PositionAdjustmentHistory::PositionAdjustment>,CSimpleArrayStandardCompareHelper<PositionAdjustmentHistory::PositionAdjustment>,CSimpleArrayStandardMergeHelper<PositionAdjustmentHistory::PositionAdjustment> > *)&this->gap10);
}
