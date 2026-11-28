/*
 * XREFs of ?_UpdateProgressSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@W4RescalingStates@1@@Z @ 0x180167FD0
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x180168CE4 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?_UpdateDataSeriesCore@COperationStatusTileRateChart@@AEAAJ_KUtagVARIANT@@HH@Z @ 0x18016804C (-_UpdateDataSeriesCore@COperationStatusTileRateChart@@AEAAJ_KUtagVARIANT@@HH@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_UpdateProgressSeriesIfNeeded(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  int v4; // r9d
  unsigned __int64 v5; // rdx
  int v6; // [rsp+20h] [rbp-58h]
  struct tagVARIANT v7; // [rsp+30h] [rbp-48h]
  struct tagVARIANT v8; // [rsp+50h] [rbp-28h] BYREF

  result = 0LL;
  if ( a2 == 1 && *(_QWORD *)(a1 + 88) )
  {
    v7.vt = 5;
    if ( a3 == 1 || *(_QWORD *)(a1 + 88) == 1LL )
      v4 = 0;
    else
      v4 = *(_DWORD *)(a1 + 72) + 1;
    if ( v4 <= *(_DWORD *)(a1 + 76) )
    {
      v6 = *(_DWORD *)(a1 + 76);
      v5 = *(_QWORD *)(a1 + 176);
      v7.llVal = *(_QWORD *)(a1 + 56);
      v8 = v7;
      return COperationStatusTileRateChart::_UpdateDataSeriesCore((COperationStatusTileRateChart *)a1, v5, &v8, v4, v6);
    }
  }
  return result;
}
