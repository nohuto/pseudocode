/*
 * XREFs of sub_1802B40C4 @ 0x1802B40C4
 * Callers:
 *     sub_1802B5C64 @ 0x1802B5C64 (sub_1802B5C64.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180548ADC @ 0x180548ADC (sub_180548ADC.c)
 *     sub_180566EDC @ 0x180566EDC (sub_180566EDC.c)
 */

__int64 __fastcall sub_1802B40C4(__int64 a1, unsigned int a2, DirectUI::Element *a3)
{
  __int64 v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // rbx
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h]
  __int64 v14; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  sub_1800C57DC((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  v6 = sub_180566EDC(&_ImageBase, a2, &v12, v5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = StrToID(L"Description");
    Descendent = DirectUI::Element::FindDescendent(a3, v8);
    v10 = Descendent;
    if ( Descendent )
    {
      sub_180548ADC(Descendent, v12, 0LL);
      DirectUI::Element::SetLayoutPos(v10, 1);
    }
    v7 = 0;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 1977, (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp", v6);
  }
  sub_1800C57DC((__int64)&v12);
  return v7;
}
