/*
 * XREFs of ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x180161324
 * Callers:
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180160BA0 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180160C3C (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?NotifyTileSizeChange@COperationStatusService@@UEAAXXZ @ 0x180162900 (-NotifyTileSizeChange@COperationStatusService@@UEAAXXZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x1803478DC (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ @ 0x18034C43C (-_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ @ 0x1801613F8 (-_SetDetailsButtonState@COperationStatusService@@AEAAXXZ.c)
 *     ?_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEAH1@Z @ 0x180161710 (-_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEA.c)
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ @ 0x1801623B8 (-_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ.c)
 */

void __fastcall COperationStatusService::_OnTileSizeChange(DirectUI::Element **this)
{
  HWND HWND; // rax
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  COperationStatusService *v5; // rcx
  int cy; // ebx
  HWND v7; // rax
  int v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF

  COperationStatusService::_SetDetailsButtonState((COperationStatusService *)this);
  if ( !*((_BYTE *)this + 245) )
  {
    if ( *((_BYTE *)this + 312) )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)this);
      if ( IsWindowVisible(HWND) )
      {
        v8 = 0;
        v9 = 0;
        v3 = StrToID(L"eltTileArea");
        Descendent = DirectUI::Element::FindDescendent(this[29], v3);
        COperationStatusService::_GetDesiredWindowDimensionsFromTileArea(
          (COperationStatusService *)this,
          Descendent,
          &v9,
          &v8);
        if ( !*((_DWORD *)this + 60) )
          *((_DWORD *)this + 60) = COperationStatusService::_GetWindowHeightRegistrySetting(v5);
        cy = v8;
        if ( (unsigned int)v8 > *((_DWORD *)this + 60) )
          cy = *((_DWORD *)this + 60);
        v7 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)this);
        SetWindowPos(v7, 0LL, 0, 0, v9, cy, 0x16u);
      }
    }
  }
}
