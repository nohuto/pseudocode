/*
 * XREFs of ?IsWindowReady@@YAHPEAUHWND__@@@Z @ 0x18035CAE0
 * Callers:
 *     ?_OnOuterRequestResize@CMVPEditControl@@AEAAXPEAUHWND__@@PEBU_reqresize@@@Z @ 0x1803615DC (-_OnOuterRequestResize@CMVPEditControl@@AEAAXPEAUHWND__@@PEBU_reqresize@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsWindowReady(HWND a1)
{
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  GetClientRect(a1, &Rect);
  return Rect.right > Rect.left && Rect.bottom > Rect.top;
}
