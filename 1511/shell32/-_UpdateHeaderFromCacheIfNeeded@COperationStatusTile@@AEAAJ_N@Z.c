/*
 * XREFs of ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x18021AA64
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x180129228 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetLocations@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@0@Z @ 0x18035D6D0 (-GetLocations@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@0@Z.c)
 *     ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z @ 0x18035D790 (-GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z.c)
 *     ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z @ 0x180362718 (-UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3.c)
 *     ?_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180366184 (-_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_UpdateHeaderFromCacheIfNeeded(COperationStatusTile *this)
{
  COperationStatusTileCache *v1; // rsi
  int ProgressValues; // ebx
  int v4; // edx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  struct IShellItem *v9; // [rsp+48h] [rbp-20h] BYREF
  struct IShellItem *v10; // [rsp+50h] [rbp-18h] BYREF

  v1 = (COperationStatusTile *)((char *)this + 416);
  ProgressValues = COperationStatusTileCache::GetProgressValues(
                     (COperationStatusTile *)((char *)this + 416),
                     0LL,
                     0LL,
                     0LL,
                     &v8,
                     0LL,
                     0LL);
  if ( ProgressValues >= 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
    ProgressValues = COperationStatusTileCache::GetLocations(v1, &v9, &v10);
    if ( ProgressValues >= 0 )
    {
      v4 = 0;
      if ( v9 || v10 )
        v4 = 1;
      if ( (*((_DWORD *)this + 41) & 0x4000000) != 0 )
        v4 |= 2u;
      ProgressValues = OperationTileElement::UpdateHeader(
                         *((_QWORD *)this + 19),
                         *((unsigned int *)this + 36),
                         *((unsigned int *)this + 48),
                         v8,
                         v9,
                         v10,
                         v4);
      if ( ProgressValues >= 0 )
      {
        v5 = StrToID(L"eltLocations");
        Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 19), v5);
        COperationStatusTile::_FindLastLocationTarget(this, Descendent);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  }
  return (unsigned int)ProgressValues;
}
