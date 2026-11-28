/*
 * XREFs of ?IsHighContrast@@YAHXZ @ 0x18008464C
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180057A90 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x18006D0EC (-_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCO.c)
 *     ?s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ @ 0x1800845E0 (-s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x180421744 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180421CE4 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     s_DrawGlyph @ 0x1804CFA98 (s_DrawGlyph.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 IsHighContrast(void)
{
  unsigned int v0; // ebx
  int pvParam; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+24h] [rbp-24h]
  int v4; // [rsp+2Ch] [rbp-1Ch]

  v0 = 0;
  v3 = 0LL;
  v4 = 0;
  pvParam = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    return v3 & 1;
  return v0;
}
