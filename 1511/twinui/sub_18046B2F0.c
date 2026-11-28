/*
 * XREFs of sub_18046B2F0 @ 0x18046B2F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 */

char __fastcall sub_18046B2F0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  HWND HWND; // rbx
  tagRECT Rect; // [rsp+40h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+50h] [rbp-28h] BYREF

  if ( *(_QWORD *)(a1 + 168) == a2
    && sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::LayoutPosProp)
    && (int)dwmapi_138(79LL) >= 0 )
  {
    HWND = DirectUI::NativeHWNDHost::GetHWND(*(DirectUI::NativeHWNDHost **)(a1 + 200));
    GetWindowRect(HWND, &Rect);
    rc = Rect;
    OffsetRect(&rc, -_mm_cvtsi128_si32((__m128i)Rect), -_mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 4)));
    if ( (int)dwmapi_141(HWND, 629145649LL, &rc, &Rect, &rc, &Rect, 0LL) >= 0 )
    {
      DwmFlush();
      dwmapi_140(79LL);
    }
  }
  return 1;
}
