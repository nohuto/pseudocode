/*
 * XREFs of ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x18016922C
 * Callers:
 *     ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z @ 0x180169F2C (--_GCOperationStatusTileRateChart@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_GCFilterSmoother@@QEAAPEAXI@Z @ 0x18016712C (--_GCFilterSmoother@@QEAAPEAXI@Z.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180169CD8 (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z @ 0x18018FBD0 (--_GSimpleTimer@DirectUI@@QEAAPEAXI@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_Uninitialize(COperationStatusTileRateChart *this, unsigned int a2)
{
  DirectUI::SimpleTimer *v3; // rcx
  void *v4; // rcx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  CFilterSmoother *v12; // rcx
  void *v13; // rcx

  if ( *((_QWORD *)this + 257) )
    COperationStatusTileRateChart::_TryStopRefreshing(this);
  v3 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 257);
  if ( v3 )
    DirectUI::SimpleTimer::`scalar deleting destructor'(v3, a2);
  *((_QWORD *)this + 257) = 0LL;
  v4 = (void *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    DeleteObject(v4);
    *((_QWORD *)this + 5) = 0LL;
  }
  v5 = *((_QWORD *)this + 22);
  if ( v5 )
  {
    CvCloseDataSource(v5);
    *((_QWORD *)this + 22) = 0LL;
  }
  v6 = *((_QWORD *)this + 23);
  if ( v6 )
  {
    CvCloseDataSource(v6);
    *((_QWORD *)this + 23) = 0LL;
  }
  v7 = *((_QWORD *)this + 24);
  if ( v7 )
  {
    CvCloseDataSource(v7);
    *((_QWORD *)this + 24) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 183);
  if ( v8 )
    CloseThemeData(v8);
  v9 = (void *)*((_QWORD *)this + 184);
  if ( v9 )
    CloseThemeData(v9);
  v10 = (void *)*((_QWORD *)this + 261);
  if ( v10 )
  {
    CZeroInitNew::operator delete(v10);
    *((_QWORD *)this + 261) = 0LL;
  }
  v11 = (void *)*((_QWORD *)this + 262);
  if ( v11 )
  {
    CZeroInitNew::operator delete(v11);
    *((_QWORD *)this + 262) = 0LL;
  }
  v12 = (CFilterSmoother *)*((_QWORD *)this + 264);
  if ( v12 )
  {
    CFilterSmoother::`scalar deleting destructor'(v12);
    *((_QWORD *)this + 264) = 0LL;
  }
  v13 = (void *)*((_QWORD *)this + 265);
  if ( v13 )
  {
    CZeroInitNew::operator delete(v13);
    *((_QWORD *)this + 265) = 0LL;
  }
  COperationStatusTileRateChart::_DeleteChartSnapshot(this);
}
