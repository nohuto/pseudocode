/*
 * XREFs of ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1802B2748
 * Callers:
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x1802A2B20 (-OnDisplay@COperationStatusTile@@UEAAXXZ.c)
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x1802A6090 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 *     ?SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z @ 0x1802A60F0 (-SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z.c)
 *     ?UpdateStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1802A6BD0 (-UpdateStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z @ 0x1802A137C (-GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ @ 0x1802A7C90 (-_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ.c)
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x1802AF2F8 (-_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x1802B1F8C (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x1803E34A0 (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x1803EE054 (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ @ 0x18041C0BC (-SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ.c)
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

  v2 = this + 24;
  CUIDisplayStateMachine::SetOnTimerEvent((CUIDisplayStateMachine *)(this + 27));
  *v2 = 5;
  CUICommandStateMachine::_EvaluateEvent(v2, 0LL);
  v5 = a2 && COperationStatusTile::_CheckIfTileShouldUpdate((COperationStatusTile *)this);
  LODWORD(v14) = 0;
  if ( v5 )
  {
    v6 = 7;
    LODWORD(v14) = 7;
  }
  else
  {
    refreshed = (*(__int64 (__fastcall **)(DirectUI::Element *, struct IShellItem **))(*(_QWORD *)this[53] + 24LL))(
                  this[53],
                  &v14);
    if ( refreshed < 0 )
      goto LABEL_11;
    v6 = (char)v14;
    if ( !(_DWORD)v14 )
      goto LABEL_11;
  }
  refreshed = COperationStatusTileCache::_RefreshCachedValues(this + 53, v6);
  if ( refreshed >= 0 )
    *((_DWORD *)this + 126) |= (unsigned int)v14;
LABEL_11:
  if ( refreshed >= 0 )
  {
    v8 = *((_DWORD *)this + 126);
    v9 = 0;
    refreshed = COperationStatusTile::_UpdateHeaderFromCacheIfNeeded((DirectUI::Element ***)this);
    if ( (v8 & 2) != 0 )
    {
      v14 = 0LL;
      refreshed = COperationStatusTileCache::GetCurrentItem((COperationStatusTileCache *)(this + 53), &v14);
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
        (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)this[45] + 40LL))(this[45]);
    }
  }
  return (unsigned int)refreshed;
}
