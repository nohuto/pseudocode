/*
 * XREFs of ?UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ @ 0x18049D71C
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180188340 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x18049D288 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CHardwareButtonFlyout::UseDarkIcons(CHardwareButtonFlyout *this)
{
  int v1; // ebx
  BOOL v2; // ecx
  tagHIGHCONTRASTW hc; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  *(_QWORD *)&hc.dwFlags = 0LL;
  HIDWORD(hc.lpszDefaultScheme) = 0;
  hc.cbSize = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &hc, 0) )
    v1 = hc.dwFlags & 1;
  v2 = GetSysColor(5) != 0xFFFFFF;
  return v1 && !v2;
}
