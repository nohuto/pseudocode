/*
 * XREFs of sub_18044FA84 @ 0x18044FA84
 * Callers:
 *     sub_18044F288 @ 0x18044F288 (sub_18044F288.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18044FA84(__int64 a1, DirectUI::Element *a2, const unsigned __int16 *a3, unsigned int a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v6 = DirectUI::Element::SetClass(a2, a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 123;
LABEL_3:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp", v6);
    return v7;
  }
  v6 = DirectUI::Element::SetForegroundColor(a2, a4);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 124;
    goto LABEL_3;
  }
  return 0LL;
}
