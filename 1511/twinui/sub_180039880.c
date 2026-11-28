/*
 * XREFs of sub_180039880 @ 0x180039880
 * Callers:
 *     sub_1800394A0 @ 0x1800394A0 (sub_1800394A0.c)
 *     sub_180202F10 @ 0x180202F10 (sub_180202F10.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_180039880(HWND hWnd, __int64 a2, tagRECT *a3)
{
  HRESULT result; // eax
  __int128 pvAttribute; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  pvAttribute = 0LL;
  result = DwmGetWindowAttribute(hWnd, 9u, &pvAttribute, 0x10u);
  if ( result >= 0 )
  {
    Rect = 0LL;
    result = GetWindowRect(hWnd, &Rect);
    if ( result )
      return OffsetRect(a3, pvAttribute - Rect.left, DWORD1(pvAttribute) - Rect.top);
  }
  return result;
}
