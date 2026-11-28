/*
 * XREFs of ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802B12F8
 * Callers:
 *     ?NotifyTileDisplayed@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802A5B30 (-NotifyTileDisplayed@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x180107360 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1802A4A00 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 *     ?NewStreamRow@COperationManagerTelemetry@@QEAAXXZ @ 0x1802A5AC0 (-NewStreamRow@COperationManagerTelemetry@@QEAAXXZ.c)
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ @ 0x1802A9E28 (-SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802AAF7C (-_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ @ 0x1802AD1E0 (-_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ.c)
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ @ 0x1802AE2C0 (-_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ.c)
 *     ?_InitializeDisplayMode@COperationStatusService@@AEAAXXZ @ 0x1802AF48C (-_InitializeDisplayMode@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x1802B1498 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802B2CEC (-_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z @ 0x1802B4254 (-_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z.c)
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x1802B5368 (-_UpdateSQM@COperationStatusService@@AEAAXXZ.c)
 */

void __fastcall COperationStatusService::_OnTileShown(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  HWND HWND; // rax
  char v5; // si
  COperationStatusService *v6; // rcx
  int WindowHeightRegistrySetting; // eax
  COperationStatusServiceTimer *v8; // rcx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  _BYTE v13[4]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+24h] [rbp-14h] BYREF

  HWND = DirectUI::NativeHWNDHost::GetHWND(this);
  if ( IsWindowVisible(HWND) )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    COperationStatusService::_InitializeDisplayMode((DirectUI::Element **)this);
    *((_BYTE *)this + 376) = 1;
    WindowHeightRegistrySetting = COperationStatusService::_GetWindowHeightRegistrySetting(v6);
    v8 = (COperationStatusServiceTimer *)*((_QWORD *)this + 31);
    *((_DWORD *)this + 60) = WindowHeightRegistrySetting;
    if ( *((_BYTE *)this + 247) )
    {
      *((_BYTE *)v8 + 13) = 1;
      COperationStatusServiceTimer::_SetTimerIfNeeded(v8, 1LL);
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
  COperationStatusService::_EnsureTileDividerVisible(this, v12);
  COperationStatusService::_OnTileSizeChange(this);
  if ( !v5 )
    COperationStatusService::_CenterWindowOverTileOwner(this, a2);
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, unsigned int *))(*(_QWORD *)a2 + 72LL))(a2, &v14) >= 0 )
    COperationStatusService::FlashOperationManagerWindow((COperationStatusService *)((char *)this + 48), v14, 0);
  (*(void (__fastcall **)(struct IOperationStatusTilePriv *))(*(_QWORD *)a2 + 152LL))(a2);
  COperationStatusService::UpdateProgress((struct _DSA **)this + 7);
  COperationStatusService::_ScrollWindowToTile(this, a2);
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(*(_QWORD *)a2 + 272LL))(a2, v13) >= 0
    && v13[0] )
  {
    *((_QWORD *)this + 42) = a2;
  }
  else
  {
    *((_QWORD *)this + 42) = 0LL;
  }
  COperationStatusService::_UpdateSQM(this);
}
