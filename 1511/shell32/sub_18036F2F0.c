/*
 * XREFs of sub_18036F2F0 @ 0x18036F2F0
 * Callers:
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x1800DA8DC (-_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z.c)
 *     ?_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIIN@Z @ 0x18036DC18 (-_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIIN@Z.c)
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x18036E86C (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18036F2F0(unsigned int a1, int a2, ULONGLONG a3, ULONGLONG *a4)
{
  ULONGLONG v4; // rbp
  bool v6; // bl
  ULONGLONG TickCount64; // rax

  v4 = a1;
  *a4 = a3;
  v6 = a2 == 1;
  TickCount64 = GetTickCount64();
  if ( v6 )
    goto LABEL_5;
  if ( a3 < TickCount64 && TickCount64 - a3 >= v4 )
  {
    v6 = 1;
LABEL_5:
    *a4 = TickCount64;
  }
  return v6;
}
