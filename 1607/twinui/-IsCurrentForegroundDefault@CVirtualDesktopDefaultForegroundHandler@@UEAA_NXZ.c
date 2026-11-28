/*
 * XREFs of ?IsCurrentForegroundDefault@CVirtualDesktopDefaultForegroundHandler@@UEAA_NXZ @ 0x1800396C0
 * Callers:
 *     ?GetNewForegroundViewForDesktopSwitch@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@PEAPEAUIApplicationView@@PEA_N@Z @ 0x180039300 (-GetNewForegroundViewForDesktopSwitch@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@.c)
 * Callees:
 *     <none>
 */

bool __fastcall CVirtualDesktopDefaultForegroundHandler::IsCurrentForegroundDefault(
        CVirtualDesktopDefaultForegroundHandler *this)
{
  HWND ForegroundWindow; // rax

  ForegroundWindow = GetForegroundWindow();
  return GetPropW(ForegroundWindow, L"DesktopWindow") != 0LL;
}
