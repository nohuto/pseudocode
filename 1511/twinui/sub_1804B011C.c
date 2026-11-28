/*
 * XREFs of sub_1804B011C @ 0x1804B011C
 * Callers:
 *     sub_1804B1DB4 @ 0x1804B1DB4 (sub_1804B1DB4.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_180548ADC @ 0x180548ADC (sub_180548ADC.c)
 */

void __fastcall sub_1804B011C(DirectUI::Element *a1, unsigned int a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rbx
  __int64 v6; // r8
  _QWORD v7[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF
  const WCHAR *v9; // [rsp+78h] [rbp+20h] BYREF

  v4 = StrToID(L"eApplicationErrorText");
  Descendent = DirectUI::Element::FindDescendent(a1, v4);
  if ( Descendent )
  {
    memset(v7, 0, 24);
    if ( sub_1800C6650((HMODULE)&_ImageBase, a2, v6, &v9, &v8)
      && (int)sub_1800C58B0((__int64)v7, (__int64)v9, (unsigned __int16)v8) >= 0
      && (int)sub_180548ADC(Descendent, v7[0], &_ImageBase) >= 0 )
    {
      DirectUI::Element::SetLayoutPos(Descendent, 1);
    }
    sub_1800C57DC((__int64)v7);
  }
}
