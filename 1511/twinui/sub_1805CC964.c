/*
 * XREFs of sub_1805CC964 @ 0x1805CC964
 * Callers:
 *     sub_1805CD564 @ 0x1805CD564 (sub_1805CD564.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180548ADC @ 0x180548ADC (sub_180548ADC.c)
 */

__int64 __fastcall sub_1805CC964(DirectUI::Element *a1, int a2, int a3)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rbx
  UINT v9; // edx
  WCHAR Buffer[128]; // [rsp+20h] [rbp-118h] BYREF

  v6 = StrToID(L"eCapabilitiesHeader");
  Descendent = DirectUI::Element::FindDescendent(a1, v6);
  if ( !Descendent )
    return 2147500037LL;
  if ( a3 )
    v9 = 5522;
  else
    v9 = 5524 - (a2 != 0);
  LoadStringW((HINSTANCE)&_ImageBase, v9, Buffer, 128);
  return sub_180548ADC(Descendent, (const unsigned __int16 *)Buffer, 0LL);
}
