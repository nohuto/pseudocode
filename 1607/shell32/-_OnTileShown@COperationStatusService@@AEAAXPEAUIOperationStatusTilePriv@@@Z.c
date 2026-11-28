/*
 * XREFs of ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180160C3C
 * Callers:
 *     ?NotifyTileDisplayed@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180162940 (-NotifyTileDisplayed@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?NewStreamRow@COperationManagerTelemetry@@QEAAXXZ @ 0x180160280 (-NewStreamRow@COperationManagerTelemetry@@QEAAXXZ.c)
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z @ 0x1801604E0 (-_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z.c)
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ @ 0x180160590 (-SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180160E08 (-_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_InitializeDisplayMode@COperationStatusService@@AEAAXXZ @ 0x18016112C (-_InitializeDisplayMode@COperationStatusService@@AEAAXXZ.c)
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x1801611B0 (-_UpdateSQM@COperationStatusService@@AEAAXXZ.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1801612C4 (-_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x180161324 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 *     ?_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ @ 0x1801619C0 (-_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ.c)
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x180161CC0 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ @ 0x1801623B8 (-_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ.c)
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x180199BC0 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall COperationStatusService::_OnTileShown(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  HWND HWND; // rax
  char v5; // si
  COperationStatusService *v6; // rcx
  unsigned int WindowHeightRegistrySetting; // eax
  COperationStatusServiceTimer *v8; // rcx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v11; // rdx
  _BYTE v12[4]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+24h] [rbp-14h] BYREF

  HWND = DirectUI::NativeHWNDHost::GetHWND(this);
  if ( IsWindowVisible(HWND) )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    COperationStatusService::_InitializeDisplayMode(this);
    *((_BYTE *)this + 376) = 1;
    WindowHeightRegistrySetting = COperationStatusService::_GetWindowHeightRegistrySetting(v6);
    v8 = (COperationStatusServiceTimer *)*((_QWORD *)this + 31);
    *((_DWORD *)this + 60) = WindowHeightRegistrySetting;
    if ( *((_BYTE *)this + 247) )
    {
      *((_BYTE *)v8 + 13) = 1;
      COperationStatusServiceTimer::_SetTimerIfNeeded((__int64)v8, 1);
    }
    else
    {
      COperationStatusServiceTimer::SetToHumanMode(v8);
    }
    COperationManagerTelemetry::NewStreamRow((ULONGLONG *)this + 32);
  }
  v9 = StrToID(L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 29), v9);
  if ( Descendent )
  {
    LOBYTE(v11) = DirectUI::Element::GetSelected(Descendent);
    (*(void (__fastcall **)(struct IOperationStatusTilePriv *, __int64))(*(_QWORD *)a2 + 144LL))(a2, v11);
  }
  COperationStatusService::_OnTileSizeChange(this);
  COperationStatusService::_EnsureTileDividerVisible(this);
  COperationStatusService::_OnTileSizeChange(this);
  if ( !v5 )
    COperationStatusService::_CenterWindowOverTileOwner(this, a2);
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, unsigned int *))(*(_QWORD *)a2 + 72LL))(a2, &v13) >= 0 )
    COperationStatusService::FlashOperationManagerWindow((char *)this + 48, v13, 0LL);
  (*(void (__fastcall **)(struct IOperationStatusTilePriv *))(*(_QWORD *)a2 + 152LL))(a2);
  COperationStatusService::UpdateProgress((COperationStatusService *)((char *)this + 56));
  COperationStatusService::_ScrollWindowToTile(this, a2);
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(*(_QWORD *)a2 + 272LL))(a2, v12) >= 0
    && v12[0] )
  {
    *((_QWORD *)this + 42) = a2;
  }
  else
  {
    *((_QWORD *)this + 42) = 0LL;
  }
  COperationStatusService::_UpdateSQM(this);
}
