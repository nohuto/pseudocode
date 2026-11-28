/*
 * XREFs of ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x180164F5C
 * Callers:
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x180164220 (-OnDisplay@COperationStatusTile@@UEAAXXZ.c)
 *     ?UpdateStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1801654E0 (-UpdateStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x180165830 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 *     ?SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z @ 0x1801658F0 (-SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?NotifyTileSizeChange@COperationStatusService@@UEAAXXZ @ 0x180162900 (-NotifyTileSizeChange@COperationStatusService@@UEAAXXZ.c)
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x180163DF4 (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ @ 0x180164DFC (-_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ.c)
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x1801651E0 (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x180166710 (-_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 *     ?GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z @ 0x180166960 (-GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ @ 0x180166A94 (-SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COperationStatusTile::_UpdateStatusElements(DirectUI::Element **this, char a2)
{
  bool v4; // al
  char v5; // dl
  int refreshed; // edi
  int v7; // ebx
  char v8; // bp
  struct IShellItem *v10; // rbx
  unsigned __int16 v11; // ax
  struct IUnknown **Descendent; // rax
  DirectUI::Element **v13; // rcx
  void (*v14)(void); // rax
  struct IShellItem *v15; // [rsp+20h] [rbp-28h] BYREF

  CUICommandStateMachine::SetOnTimerEvent((CUICommandStateMachine *)(this + 23));
  v4 = a2 && COperationStatusTile::_CheckIfTileShouldUpdate((COperationStatusTile *)this);
  LODWORD(v15) = 0;
  if ( v4 )
  {
    LODWORD(v15) = 7;
  }
  else
  {
    refreshed = (*(__int64 (__fastcall **)(DirectUI::Element *, struct IShellItem **))(*(_QWORD *)this[52] + 24LL))(
                  this[52],
                  &v15);
    if ( refreshed < 0 )
      goto LABEL_8;
    v5 = (char)v15;
    if ( !(_DWORD)v15 )
      goto LABEL_8;
  }
  refreshed = COperationStatusTileCache::_RefreshCachedValues(this + 52);
  if ( refreshed >= 0 )
    *((_DWORD *)this + 124) |= (unsigned int)v15;
LABEL_8:
  if ( refreshed >= 0 )
  {
    v7 = *((_DWORD *)this + 124);
    v8 = 0;
    refreshed = COperationStatusTile::_UpdateHeaderFromCacheIfNeeded((COperationStatusTile *)this, v5);
    if ( (v7 & 2) != 0 )
    {
      v15 = 0LL;
      refreshed = COperationStatusTileCache::GetCurrentItem((COperationStatusTileCache *)(this + 52), &v15);
      if ( refreshed >= 0 )
      {
        v10 = v15;
        v11 = StrToID(L"eltItemName");
        Descendent = (struct IUnknown **)DirectUI::Element::FindDescendent(this[19], v11);
        ShellItemLink::SetTarget(Descendent, v10);
        v8 = 1;
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v15);
      if ( v8 )
      {
        v13 = (DirectUI::Element **)this[44];
        v14 = (void (*)(void))*((_QWORD *)*v13 + 5);
        if ( (char *)v14 == (char *)COperationStatusService::NotifyTileSizeChange )
          COperationStatusService::NotifyTileSizeChange(v13);
        else
          v14();
      }
    }
  }
  return (unsigned int)refreshed;
}
