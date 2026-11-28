/*
 * XREFs of ?DisplaySettingsChange@CFullScreenManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180265F70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EvictAppsOnMonitor@CFullScreenManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180267694 (-_EvictAppsOnMonitor@CFullScreenManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CFullScreenManager::DisplaySettingsChange(
        CFullScreenManager *this,
        IImmersiveMonitor *pMonitor,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  HRESULT v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  int fConnected; // [rsp+30h] [rbp+8h] BYREF

  if ( LODWORD(this->_rgPublish._celemCapacity) && (changeFlags & 0x20) != 0 )
  {
    v5 = pMonitor->IsConnected(pMonitor, &fConnected);
    if ( v5 < 0 )
    {
      v6 = 338;
LABEL_5:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v6,
        "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
        v5);
      return (unsigned int)v5;
    }
    if ( !fConnected )
    {
      v5 = CFullScreenManager::_EvictAppsOnMonitor((CFullScreenManager *)((char *)this - 120), pMonitor);
      if ( v5 < 0 )
      {
        v6 = 341;
        goto LABEL_5;
      }
    }
  }
  return 0LL;
}
