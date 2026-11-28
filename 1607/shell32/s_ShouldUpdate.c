/*
 * XREFs of s_ShouldUpdate @ 0x180166CF8
 * Callers:
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x18015F804 (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIIN@Z @ 0x180166E40 (-_UpdateCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIIN@Z.c)
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x180168B04 (-_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall s_ShouldUpdate(unsigned int a1, int a2, ULONGLONG a3, ULONGLONG *a4)
{
  ULONGLONG v4; // rbp
  bool v6; // bl
  ULONGLONG TickCount64; // rax

  v4 = a1;
  *a4 = a3;
  v6 = a2 == 1;
  TickCount64 = GetTickCount64();
  if ( v6 )
    goto LABEL_6;
  if ( a3 < TickCount64 && TickCount64 - a3 >= v4 )
  {
    v6 = 1;
LABEL_6:
    *a4 = TickCount64;
  }
  return v6;
}
