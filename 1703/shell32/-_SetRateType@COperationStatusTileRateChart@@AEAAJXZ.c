/*
 * XREFs of ?_SetRateType@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802B3C94
 * Callers:
 *     ?_UpdateRefreshState@COperationStatusTileRateChart@@AEAAX_K00000IIPEA_NPEAN@Z @ 0x1802B509C (-_UpdateRefreshState@COperationStatusTileRateChart@@AEAAX_K00000IIPEA_NPEAN@Z.c)
 * Callees:
 *     ?_SetToRateTypeCore@COperationStatusTileRateCalculator@@AEAAJW4RateTypes@1@@Z @ 0x1802B42B8 (-_SetToRateTypeCore@COperationStatusTileRateCalculator@@AEAAJW4RateTypes@1@@Z.c)
 *     ?_SetToRateTypeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateTypes@1@@Z @ 0x1802B42D0 (-_SetToRateTypeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateTypes@1@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_SetRateType(COperationStatusTileRateChart *this)
{
  __int64 v2; // r8
  int v3; // eax
  char *v4; // rcx
  __int64 v5; // rdx
  unsigned int v6; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // r10d

  v2 = *((_DWORD *)this + 17) != 0 ? 0x8000FFFF : 0;
  if ( !*((_DWORD *)this + 17) )
  {
    v3 = *((_DWORD *)this + 4);
    v4 = (char *)this + 208;
    v5 = 2LL;
    if ( (unsigned int)(v3 - 2) > 4 )
      v5 = 1LL;
    v6 = COperationStatusTileRateCalculator::_SetToRateTypeCore(v4, v5, v2, this);
    COperationStatusTileRateChartAccessibilityHelper::_SetToRateTypeCore(v7 + 880, v8, v6);
    if ( (int)v2 >= 0 )
      *(_DWORD *)(v9 + 68) = v10;
  }
  return (unsigned int)v2;
}
