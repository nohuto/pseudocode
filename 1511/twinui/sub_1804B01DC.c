/*
 * XREFs of sub_1804B01DC @ 0x1804B01DC
 * Callers:
 *     sub_1804B1F98 @ 0x1804B1F98 (sub_1804B1F98.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_180548884 @ 0x180548884 (sub_180548884.c)
 */

__int64 __fastcall sub_1804B01DC(DirectUI::Element *a1, __int64 a2, char a3)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rdi
  int v8; // ebx
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v6 = StrToID(L"eApplicationPaneProgress");
  Descendent = DirectUI::Element::FindDescendent(a1, v6);
  if ( Descendent )
  {
    memset(v10, 0, 24);
    v8 = sub_1801EF84C((__int64)v10, (HMODULE)&_ImageBase, (unsigned int)(a3 != 0) + 11403, a2);
    if ( v8 >= 0 )
      v8 = sub_180548884(Descendent, L"eApplicationPaneProgressText", v10[0], 0LL);
    sub_1800C57DC((__int64)v10);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v8;
}
