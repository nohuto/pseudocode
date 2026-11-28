/*
 * XREFs of ?_SetToRateTypeCore@COperationStatusTileRateCalculator@@AEAAJW4RateTypes@1@@Z @ 0x1802B42B8
 * Callers:
 *     ?_SetRateType@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802B3C94 (-_SetRateType@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTileRateCalculator::_SetToRateTypeCore(__int64 a1, int a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a1 + 40) != 0 ? 0x8000FFFF : 0;
  if ( !*(_DWORD *)(a1 + 40) )
    *(_DWORD *)(a1 + 40) = a2;
  return result;
}
