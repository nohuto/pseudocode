/*
 * XREFs of sub_1805D0F98 @ 0x1805D0F98
 * Callers:
 *     sub_1805D1150 @ 0x1805D1150 (sub_1805D1150.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1804B828C @ 0x1804B828C (sub_1804B828C.c)
 */

__int64 __fastcall sub_1805D0F98(__int64 a1)
{
  WCHAR Buffer[256]; // [rsp+40h] [rbp-218h] BYREF

  if ( (int)sub_1804B828C(
              *(_DWORD *)(a1 + 320),
              *(const WCHAR **)(a1 + 256),
              *(_QWORD *)(a1 + 232),
              1,
              0,
              (wchar_t *)Buffer) >= 0 )
    DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 504), (const unsigned __int16 *)Buffer);
  if ( (int)sub_1804B828C(
              *(_DWORD *)(a1 + 320),
              *(const WCHAR **)(a1 + 256),
              *(_QWORD *)(a1 + 232),
              0,
              0x2539u,
              (wchar_t *)Buffer) >= 0 )
    DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 512), (const unsigned __int16 *)Buffer);
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x2597u, Buffer, 255) - 1) <= 0xFE )
    DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 520), (const unsigned __int16 *)Buffer);
  return 0LL;
}
