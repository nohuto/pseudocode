/*
 * XREFs of ?ClearHistory@PositionAdjustmentHistory@@UEAAXXZ @ 0x18052B490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PositionAdjustmentHistory::ClearHistory(PositionAdjustmentHistory *this)
{
  CTSimpleArray<PositionAdjustmentHistory::PositionAdjustment,4294967294,CTPolicyCoTaskMem<PositionAdjustmentHistory::PositionAdjustment>,CSimpleArrayStandardCompareHelper<PositionAdjustmentHistory::PositionAdjustment>,CSimpleArrayStandardMergeHelper<PositionAdjustmentHistory::PositionAdjustment>>::RemoveAll((char *)this + 16);
}
