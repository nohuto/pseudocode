/*
 * XREFs of ?_GetSystemFont@@YAPEAUHFONT__@@XZ @ 0x18046B71C
 * Callers:
 *     ?GetEditFont@@YAXPEAUHWND__@@PEAUHFONT__@@PEAPEAU2@2@Z @ 0x18046B484 (-GetEditFont@@YAXPEAUHWND__@@PEAUHFONT__@@PEAPEAU2@2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

HFONT _GetSystemFont(void)
{
  __int64 v0; // rbx
  LOGFONTW pvParam; // [rsp+20h] [rbp-78h] BYREF

  v0 = 0LL;
  pvParam.lfHeight = 0;
  memset_0(&pvParam.lfWidth, 0, 0x58uLL);
  if ( SystemParametersInfoW(0x1Fu, 0x5Cu, &pvParam, 0) )
    return CreateFontIndirectW(&pvParam);
  return (HFONT)v0;
}
