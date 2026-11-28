/*
 * XREFs of ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z @ 0x180196BE0
 * Callers:
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z @ 0x180165E60 (-_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z.c)
 * Callees:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x180169D2C (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 *     ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z @ 0x180169F2C (--_GCOperationStatusTileRateChart@@QEAAPEAXI@Z.c)
 *     ??0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z @ 0x180169F54 (--0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::s_CreateInstance(
        int a1,
        DirectUI::Element *a2,
        int a3,
        HWND a4,
        COperationStatusTileRateChart **a5)
{
  void *v9; // rax
  COperationStatusTileRateChart *v10; // rbx
  unsigned int v11; // edx
  int v12; // edi

  *a5 = 0LL;
  if ( a4 && IsWindow(a4) )
  {
    v9 = operator new(0x850uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v9 )
      v10 = (COperationStatusTileRateChart *)COperationStatusTileRateChart::COperationStatusTileRateChart(
                                               (__int64)v9,
                                               a1,
                                               a2,
                                               a3);
    else
      v10 = 0LL;
    if ( v10 )
    {
      v12 = COperationStatusTileRateChart::_Initialize(v10, a4);
      if ( v12 < 0 )
        COperationStatusTileRateChart::`scalar deleting destructor'(v10, v11);
      else
        *a5 = v10;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v12;
}
