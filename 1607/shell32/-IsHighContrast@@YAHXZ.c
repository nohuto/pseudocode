/*
 * XREFs of ?IsHighContrast@@YAHXZ @ 0x18008B520
 * Callers:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x18001EF88 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ @ 0x18008B4AC (-s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ.c)
 *     ?_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x180112088 (-_GetSetColorProp@CProperTreeHost@@AEAAXPEBUPropertyInfo@DirectUI@@PEAUIVisualProperties@@W4VPCO.c)
 *     s_DrawGlyph @ 0x180187E74 (s_DrawGlyph.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804B082C (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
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
