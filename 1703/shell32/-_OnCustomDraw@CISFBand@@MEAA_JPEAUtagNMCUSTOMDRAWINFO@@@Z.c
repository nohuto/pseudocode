/*
 * XREFs of ?_OnCustomDraw@CISFBand@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x1804911C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CISFBand::_OnCustomDraw(HWND *this, struct tagNMCUSTOMDRAWINFO *a2)
{
  __int64 result; // rax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  if ( a2->dwDrawStage == 3 && ((_BYTE)this[51] & 0x20) != 0 )
  {
    GetClientRect(this[30], &Rect);
    SHFillRectClr(a2->hdc, &Rect, *((unsigned int *)this + 106));
    return 4LL;
  }
  return result;
}
