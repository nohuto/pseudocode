/*
 * XREFs of ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1800D49B4
 * Callers:
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x1802A6470 (-OnDisplay@COperationStatusTile@@UEAAXXZ.c)
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x1802A9A60 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 *     ?SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z @ 0x1802A9AC0 (-SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z.c)
 *     ?UpdateStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1802AA150 (-UpdateStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ @ 0x180195C5C (-_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ.c)
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x180195C7C (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z @ 0x18019B650 (-GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x1802B23C8 (-_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x1803DFFE0 (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x1803EA8E4 (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ @ 0x180419640 (-SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ.c)
 */

__int64 __fastcall COperationStatusTile::_UpdateStatusElements(DirectUI::Element **this, char a2)
{
  _DWORD *v2; // rbx
  bool v5; // al
  char v6; // dl
  int refreshed; // edi
  int v8; // ebx
  char v9; // bp
  struct IShellItem *v10; // rbx
  unsigned __int16 v11; // ax
  ShellItemLink *Descendent; // rax
  struct IShellItem *v14; // [rsp+20h] [rbp-28h] BYREF

  v2 = this + 23;
  CUIDisplayStateMachine::SetOnTimerEvent((CUIDisplayStateMachine *)(this + 26));
  *v2 = 5;
  CUICommandStateMachine::_EvaluateEvent(v2, 0LL);
  v5 = a2 && COperationStatusTile::_CheckIfTileShouldUpdate((COperationStatusTile *)this);
  LODWORD(v14) = 0;
  if ( v5 )
  {
    LODWORD(v14) = 7;
  }
  else
  {
    refreshed = (*(__int64 (__fastcall **)(DirectUI::Element *, struct IShellItem **))(*(_QWORD *)this[52] + 24LL))(
                  this[52],
                  &v14);
    if ( refreshed < 0 )
      goto LABEL_6;
    v6 = (char)v14;
    if ( !(_DWORD)v14 )
      goto LABEL_6;
  }
  refreshed = COperationStatusTileCache::_RefreshCachedValues(this + 52);
  if ( refreshed >= 0 )
    *((_DWORD *)this + 124) |= (unsigned int)v14;
LABEL_6:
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
        v10 = v14;
        v11 = StrToID(L"eltItemName");
        Descendent = DirectUI::Element::FindDescendent(this[19], v11);
        ShellItemLink::SetTarget(Descendent, v10);
        v9 = 1;
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v14);
      if ( v9 )
        (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)this[44] + 40LL))(this[44]);
    }
  }
  return (unsigned int)refreshed;
}
