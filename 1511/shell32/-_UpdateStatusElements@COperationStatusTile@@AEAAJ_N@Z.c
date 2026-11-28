/*
 * XREFs of ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x180129228
 * Callers:
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x18035EB40 (-OnDisplay@COperationStatusTile@@UEAAXXZ.c)
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x180362190 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 *     ?SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z @ 0x1803621F0 (-SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z.c)
 *     ?UpdateStatusElements@COperationStatusTile@@UEAAJXZ @ 0x180362830 (-UpdateStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ @ 0x18021AA40 (-_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ.c)
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x18021AA64 (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z @ 0x180220F5C (-GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?RefreshCache@COperationStatusTileCache@@QEAAJ_N@Z @ 0x180220FD0 (-RefreshCache@COperationStatusTileCache@@QEAAJ_N@Z.c)
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x1804700E8 (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x18047B09C (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ @ 0x1804A63D4 (-SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ.c)
 */

__int64 __fastcall COperationStatusTile::_UpdateStatusElements(DirectUI::Element **this, char a2)
{
  _DWORD *v2; // rbx
  bool v5; // dl
  bool v6; // dl
  int refreshed; // ebp
  int v8; // ebx
  char v9; // r14
  struct IShellItem *v11; // rbx
  unsigned __int16 v12; // ax
  ShellItemLink *Descendent; // rax
  struct IShellItem *v14; // [rsp+20h] [rbp-28h] BYREF

  v2 = this + 23;
  CUIDisplayStateMachine::SetOnTimerEvent((CUIDisplayStateMachine *)(this + 26));
  *v2 = 5;
  CUICommandStateMachine::_EvaluateEvent(v2, 0LL);
  v5 = a2 && COperationStatusTile::_CheckIfTileShouldUpdate((COperationStatusTile *)this);
  refreshed = COperationStatusTileCache::RefreshCache((COperationStatusTileCache *)(this + 52), v5);
  if ( refreshed >= 0 )
  {
    v8 = *((_DWORD *)this + 124);
    v9 = 0;
    refreshed = COperationStatusTile::_UpdateHeaderFromCacheIfNeeded((COperationStatusTile *)this, v6);
    if ( (v8 & 2) != 0 )
    {
      v14 = 0LL;
      refreshed = COperationStatusTileCache::GetCurrentItem((COperationStatusTileCache *)(this + 52), &v14);
      if ( refreshed >= 0 )
      {
        v11 = v14;
        v12 = StrToID(L"eltItemName");
        Descendent = DirectUI::Element::FindDescendent(this[19], v12);
        ShellItemLink::SetTarget(Descendent, v11);
        v9 = 1;
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
      if ( v9 )
        (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)this[44] + 40LL))(this[44]);
    }
  }
  return (unsigned int)refreshed;
}
