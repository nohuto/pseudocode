/*
 * XREFs of ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x1802AE2B4
 * Callers:
 *     ?NotifyTileSizeChange@COperationStatusService@@UEAAXXZ @ 0x1802A2330 (-NotifyTileSizeChange@COperationStatusService@@UEAAXXZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x1802A7078 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802AE114 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802AF844 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ @ 0x1802B055C (-_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEAH1@Z @ 0x1802AA958 (-_GetDesiredWindowDimensionsFromTileArea@COperationStatusService@@AEAAXPEAVElement@DirectUI@@PEA.c)
 *     ?_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ @ 0x1802AAFD0 (-_GetWindowHeightRegistrySetting@COperationStatusService@@AEAAIXZ.c)
 *     ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ @ 0x1802B03C0 (-_SetDetailsButtonState@COperationStatusService@@AEAAXXZ.c)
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
        COperationStatusService::_GetDesiredWindowDimensionsFromTileArea(this, Descendent, &v9, &v8);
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
