/*
 * XREFs of ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z @ 0x18029FA50
 * Callers:
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x18029F700 (--1COperationStatusTile@@EEAA@XZ.c)
 *     ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z @ 0x1802B3A88 (-s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND_.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1802B1A5C (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 */

COperationStatusTileRateChart *__fastcall COperationStatusTileRateChart::`scalar deleting destructor'(
        COperationStatusTileRateChart *this)
{
  COperationStatusTileRateChart::_Uninitialize(this);
  CZeroInitNew::operator delete(this);
  return this;
}
