/*
 * XREFs of sub_18052162C @ 0x18052162C
 * Callers:
 *     sub_180520F58 @ 0x180520F58 (sub_180520F58.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_18052162C(__int64 a1, DirectUI::Element *a2, char a3)
{
  const unsigned __int16 *v4; // rdx
  int result; // eax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = (const unsigned __int16 *)&unk_1806D4E64;
  if ( !a3 )
    v4 = (const unsigned __int16 *)&unk_1806D4E68;
  result = DirectUI::Element::SetContentString(a2, v4);
  if ( result >= 0 )
  {
    if ( LoadStringW((HINSTANCE)&_ImageBase, 0x9480u, Buffer, 260) )
      return DirectUI::Element::SetFont(a2, (const unsigned __int16 *)Buffer);
    else
      return -2147467259;
  }
  return result;
}
