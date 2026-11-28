/*
 * XREFs of ?_SizeWindow@CFallbackWindow@@AEAAXPEAUIImmersiveMonitor@@@Z @ 0x180182954
 * Callers:
 *     ?MoveToMonitor@CFallbackWindow@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180182AC0 (-MoveToMonitor@CFallbackWindow@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?CompleteInitialization@CFallbackWindow@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveShellHookService@@@Z @ 0x180182B00 (-CompleteInitialization@CFallbackWindow@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveShellH.c)
 *     ?DisplaySettingsChange@CFallbackWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180294560 (-DisplaySettingsChange@CFallbackWindow@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_.c)
 * Callees:
 *     ?GetDisplayRect@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x18006EA50 (-GetDisplayRect@CImmersiveProxyMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180072FA0 (-GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFallbackWindow::_SizeWindow(HWND *this, struct IImmersiveMonitor *a2)
{
  __int64 (__fastcall *v3)(CImmersiveMonitor *, struct tagRECT *); // rax
  int DisplayRect; // eax
  struct tagRECT X; // [rsp+40h] [rbp-28h] BYREF

  v3 = *(__int64 (__fastcall **)(CImmersiveMonitor *, struct tagRECT *))(*(_QWORD *)a2 + 72LL);
  if ( v3 == CImmersiveProxyMonitor::GetDisplayRect )
  {
    DisplayRect = CImmersiveProxyMonitor::GetDisplayRect(a2, &X);
  }
  else if ( v3 == CImmersiveMonitor::GetDisplayRect )
  {
    DisplayRect = CImmersiveMonitor::GetDisplayRect(a2, &X);
  }
  else
  {
    DisplayRect = v3(a2, &X);
  }
  if ( DisplayRect >= 0 )
    SetWindowPos(this[3], 0LL, X.left, X.top, 0, 0, 0x414u);
}
