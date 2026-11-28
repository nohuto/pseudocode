/*
 * XREFs of ?_UpdateAppStateAndSendNotifications@CImmersiveApp@@AEAAXXZ @ 0x180096080
 * Callers:
 *     ?_HideApplication@CImmersiveApp@@AEAA?AW4HIDE_WINDOW_RESULT@1@W4PROCESS_HIDE_OPTION_HOW@1@@Z @ 0x18000E6B8 (-_HideApplication@CImmersiveApp@@AEAA-AW4HIDE_WINDOW_RESULT@1@W4PROCESS_HIDE_OPTION_HOW@1@@Z.c)
 *     ?_SetPos_ShowApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@_N@Z @ 0x180095E74 (-_SetPos_ShowApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_.c)
 *     ?_ProcessNewView@CImmersiveApp@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@_NW4WindowAdditionReason@@PEAUITaskWindow@@PEA_N@Z @ 0x180096E3C (-_ProcessNewView@CImmersiveApp@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@.c)
 *     ?HandleDestruction@CImmersiveApp@@UEAA?AW4WINDOW_DESTROYED_RESULT@@AEBVCTaskWindowFinder@@PEAPEAUITaskWindow@@@Z @ 0x1800978D0 (-HandleDestruction@CImmersiveApp@@UEAA-AW4WINDOW_DESTROYED_RESULT@@AEBVCTaskWindowFinder@@PEAPEA.c)
 *     ?OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ @ 0x1800B8BF8 (-OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ.c)
 *     ?Ensure@CImmersiveApp@@UEAAXXZ @ 0x1802A6110 (-Ensure@CImmersiveApp@@UEAAXXZ.c)
 *     ?Unensure@CImmersiveApp@@UEAAXXZ @ 0x1802A88B0 (-Unensure@CImmersiveApp@@UEAAXXZ.c)
 * Callees:
 *     ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z @ 0x180096220 (-_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z.c)
 */

void __fastcall CImmersiveApp::_UpdateAppStateAndSendNotifications(CImmersiveApp *this)
{
  char v1; // al
  char v3; // cl
  bool v4; // al
  char v5; // cl
  int v6; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+28h] [rbp-10h]

  v1 = *((_BYTE *)this + 464) & 1;
  v3 = *((_QWORD *)this + 44) != 0LL;
  if ( v3 != v1 )
  {
    if ( v3 )
    {
      *((_DWORD *)this + 116) |= 1u;
      v7 = 0LL;
      v6 = 1;
      CImmersiveApp::_ScheduleApplicationNotifications(this, (const struct APP_CHANGE_INFO *const)&v6, 1uLL);
    }
    else
    {
      *((_DWORD *)this + 116) &= ~1u;
    }
  }
  v4 = *((_BYTE *)this + 376) && !*((_BYTE *)this + 377);
  if ( v4 != ((*((_BYTE *)this + 464) & 4) != 0) )
  {
    if ( v4 )
      *((_DWORD *)this + 116) |= 4u;
    else
      *((_DWORD *)this + 116) &= ~4u;
    v7 = 0LL;
    v6 = 5 - v4;
    CImmersiveApp::_ScheduleApplicationNotifications(this, (const struct APP_CHANGE_INFO *const)&v6, 1uLL);
  }
  v5 = *((_BYTE *)this + 484);
  if ( v5 != ((*((_BYTE *)this + 464) & 8) != 0) )
  {
    if ( v5 )
      *((_DWORD *)this + 116) |= 8u;
    else
      *((_DWORD *)this + 116) &= ~8u;
  }
}
