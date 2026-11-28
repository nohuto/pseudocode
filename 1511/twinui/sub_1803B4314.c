/*
 * XREFs of sub_1803B4314 @ 0x1803B4314
 * Callers:
 *     sub_1803B41A0 @ 0x1803B41A0 (sub_1803B41A0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1803B4094 @ 0x1803B4094 (sub_1803B4094.c)
 */

int __fastcall sub_1803B4314(DirectUI::Element *a1, unsigned int a2, _BYTE *a3)
{
  int result; // eax
  WCHAR Buffer[20]; // [rsp+20h] [rbp-38h] BYREF

  if ( a3 )
    *a3 = 0;
  if ( !a2 )
    return sub_1803B4094(a1, (const unsigned __int16 *)&pszDefault);
  if ( a2 <= 0x63 )
  {
    if ( ltow_s(a2, (wchar_t *)Buffer, 0x14uLL, 10) )
    {
      result = -2147418113;
LABEL_9:
      if ( result < 0 )
        return result;
    }
  }
  else if ( !LoadStringW((HINSTANCE)&_ImageBase, 0x11A2u, Buffer, 20) )
  {
    result = sub_1800B1F90();
    goto LABEL_9;
  }
  result = DirectUI::Element::SetContentString(a1, (const unsigned __int16 *)Buffer);
  if ( result >= 0 )
  {
    result = DirectUI::Element::SetContentAlign(a1, 1);
    if ( result >= 0 )
    {
      result = sub_1803B4094(a1, (const unsigned __int16 *)Buffer);
      if ( a3 )
        *a3 = 1;
    }
  }
  return result;
}
