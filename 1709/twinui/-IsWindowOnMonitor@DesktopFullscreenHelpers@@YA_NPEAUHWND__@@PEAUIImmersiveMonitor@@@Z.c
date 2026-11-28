/*
 * XREFs of ?IsWindowOnMonitor@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x1804AE9A0
 * Callers:
 *     ?IsWindowOnMonitor@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x180396460 (-IsWindowOnMonitor@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052C0C (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall DesktopFullscreenHelpers::IsWindowOnMonitor(HWND hwnd, IImmersiveMonitor *pMonitor)
{
  char v4; // bl
  HMONITOR v5; // rax
  IImmersiveMonitor_vtbl *v6; // rax
  HMONITOR__ *hmon; // [rsp+20h] [rbp-30h] BYREF
  Geometry::CRect rcWindow; // [rsp+28h] [rbp-28h] BYREF
  Geometry::CRect rcMonitor; // [rsp+38h] [rbp-18h] BYREF

  v4 = 0;
  if ( pMonitor->GetHandle(pMonitor, &hmon) >= 0 )
  {
    v5 = MonitorFromWindow(hwnd, 2u);
    if ( hmon == v5 )
    {
      return 1;
    }
    else
    {
      v6 = pMonitor->__vftable;
      *(_QWORD *)&rcMonitor.left = 0LL;
      *(_QWORD *)&rcMonitor.right = 0LL;
      if ( v6->GetDisplayRect(pMonitor, &rcMonitor) >= 0 )
      {
        *(_QWORD *)&rcWindow.left = 0LL;
        *(_QWORD *)&rcWindow.right = 0LL;
        GetWindowRect(hwnd, &rcWindow);
        IntersectRect(&rcWindow, &rcWindow, &rcMonitor);
        return Geometry::operator==(&rcWindow, &rcMonitor);
      }
    }
  }
  return v4;
}
