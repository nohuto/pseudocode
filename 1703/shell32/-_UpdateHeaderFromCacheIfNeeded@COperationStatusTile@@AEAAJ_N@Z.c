/*
 * XREFs of ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x180195C7C
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1800D49B4 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetLocations@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@0@Z @ 0x1802A4E94 (-GetLocations@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@0@Z.c)
 *     ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z @ 0x1802A4F28 (-GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z.c)
 *     ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z @ 0x1802AA040 (-UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3.c)
 *     ?_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802AD8B8 (-_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_UpdateHeaderFromCacheIfNeeded(COperationStatusTile *this)
{
  COperationStatusTileCache *v1; // rsi
  int ProgressValues; // ebx
  int v4; // r8d
  int v5; // r9d
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  struct IShellItem *v10; // [rsp+48h] [rbp-20h] BYREF
  struct IShellItem *v11; // [rsp+50h] [rbp-18h] BYREF

  v1 = (COperationStatusTile *)((char *)this + 416);
  ProgressValues = COperationStatusTileCache::GetProgressValues(
                     (COperationStatusTile *)((char *)this + 416),
                     0LL,
                     0LL,
                     0LL,
                     &v9,
                     0LL,
                     0LL);
  if ( ProgressValues >= 0 )
  {
    v11 = 0LL;
    v10 = 0LL;
    ProgressValues = COperationStatusTileCache::GetLocations(v1, &v11, &v10);
    if ( ProgressValues >= 0 )
    {
      v4 = 0;
      if ( v11 || v10 )
        v4 = 1;
      v5 = v4 | 2;
      if ( (*((_DWORD *)this + 41) & 0x4000000) == 0 )
        v5 = v4;
      ProgressValues = OperationTileElement::UpdateHeader(
                         *((_QWORD *)this + 19),
                         *((unsigned int *)this + 36),
                         *((unsigned int *)this + 48),
                         v9,
                         v11,
                         v10,
                         v5);
      if ( ProgressValues >= 0 )
      {
        v6 = StrToID(L"eltLocations");
        Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 19), v6);
        COperationStatusTile::_FindLastLocationTarget(this, Descendent);
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v11);
  }
  return (unsigned int)ProgressValues;
}
