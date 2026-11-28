/*
 * XREFs of sub_1804AC29C @ 0x1804AC29C
 * Callers:
 *     sub_1804AE4F8 @ 0x1804AE4F8 (sub_1804AE4F8.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_180548884 @ 0x180548884 (sub_180548884.c)
 */

__int64 __fastcall sub_1804AC29C(DirectUI::Element *a1, __int64 a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rdi
  int v6; // ebx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = StrToID(L"eApplicationPaneProgress");
  Descendent = DirectUI::Element::FindDescendent(a1, v4);
  if ( Descendent )
  {
    memset(v8, 0, 24);
    v6 = sub_1801EF84C((__int64)v8, (HMODULE)&_ImageBase, 5625LL, a2);
    if ( v6 >= 0 )
      v6 = sub_180548884(Descendent, L"eApplicationPaneProgressText", v8[0], 0LL);
    sub_1800C57DC((__int64)v8);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
