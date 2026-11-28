/*
 * XREFs of ??_GPositionAdjustmentHistory@@UEAAPEAXI@Z @ 0x18052B2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UPositionAdjustment@PositionAdjustmentHistory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPositionAdjustment@PositionAdjustmentHistory@@@@V?$CSimpleArrayStandardCompareHelper@UPositionAdjustment@PositionAdjustmentHistory@@@@V?$CSimpleArrayStandardMergeHelper@UPositionAdjustment@PositionAdjustmentHistory@@@@@@QEAAXXZ @ 0x18052B524 (-RemoveAll@-$CTSimpleArray@UPositionAdjustment@PositionAdjustmentHistory@@$0PPPPPPPO@V-$CTPolicy.c)
 */

PositionAdjustmentHistory *__fastcall PositionAdjustmentHistory::`scalar deleting destructor'(
        PositionAdjustmentHistory *this,
        char a2)
{
  CTSimpleArray<PositionAdjustmentHistory::PositionAdjustment,4294967294,CTPolicyCoTaskMem<PositionAdjustmentHistory::PositionAdjustment>,CSimpleArrayStandardCompareHelper<PositionAdjustmentHistory::PositionAdjustment>,CSimpleArrayStandardMergeHelper<PositionAdjustmentHistory::PositionAdjustment>>::RemoveAll((char *)this + 24);
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
