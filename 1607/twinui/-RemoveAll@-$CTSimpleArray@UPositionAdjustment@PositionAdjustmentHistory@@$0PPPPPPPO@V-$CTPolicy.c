/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UPositionAdjustment@PositionAdjustmentHistory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPositionAdjustment@PositionAdjustmentHistory@@@@V?$CSimpleArrayStandardCompareHelper@UPositionAdjustment@PositionAdjustmentHistory@@@@V?$CSimpleArrayStandardMergeHelper@UPositionAdjustment@PositionAdjustmentHistory@@@@@@QEAAXXZ @ 0x18052B524
 * Callers:
 *     ??_GPositionAdjustmentHistory@@UEAAPEAXI@Z @ 0x18052B2A0 (--_GPositionAdjustmentHistory@@UEAAPEAXI@Z.c)
 *     ?ClearHistory@PositionAdjustmentHistory@@UEAAXXZ @ 0x18052B490 (-ClearHistory@PositionAdjustmentHistory@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CTSimpleArray<PositionAdjustmentHistory::PositionAdjustment,4294967294,CTPolicyCoTaskMem<PositionAdjustmentHistory::PositionAdjustment>,CSimpleArrayStandardCompareHelper<PositionAdjustmentHistory::PositionAdjustment>,CSimpleArrayStandardMergeHelper<PositionAdjustmentHistory::PositionAdjustment>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi

  if ( *(_QWORD *)a1 )
  {
    v2 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v3 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)(v3 + *(_QWORD *)a1));
        ++v2;
        v3 += 16LL;
      }
      while ( v2 < *(_QWORD *)(a1 + 8) );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
