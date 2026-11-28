/*
 * XREFs of ?_InitializeAccessibilityHelper@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802AF2C8
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x1802AEB38 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTileRateChart::_InitializeAccessibilityHelper(COperationStatusTileRateChart *this)
{
  __int64 result; // rax

  result = *((_QWORD *)this + 110) != 0LL ? 0x8000FFFF : 0;
  if ( !*((_QWORD *)this + 110) )
  {
    *((_QWORD *)this + 110) = *((_QWORD *)this + 1);
    result = 0LL;
    *((_DWORD *)this + 222) = 10000;
  }
  return result;
}
