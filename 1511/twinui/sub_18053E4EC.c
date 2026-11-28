/*
 * XREFs of sub_18053E4EC @ 0x18053E4EC
 * Callers:
 *     sub_18053D9B4 @ 0x18053D9B4 (sub_18053D9B4.c)
 *     sub_1805430C4 @ 0x1805430C4 (sub_1805430C4.c)
 *     sub_180544FEC @ 0x180544FEC (sub_180544FEC.c)
 *     sub_1805450E4 @ 0x1805450E4 (sub_1805450E4.c)
 * Callees:
 *     sub_18053E9C0 @ 0x18053E9C0 (sub_18053E9C0.c)
 *     sub_18053ED6C @ 0x18053ED6C (sub_18053ED6C.c)
 */

int __fastcall sub_18053E4EC(__int64 a1, char a2, bool a3)
{
  DirectUI::Element *v5; // rcx
  int result; // eax
  __int64 v8; // rcx

  v5 = *(DirectUI::Element **)(a1 + 48);
  result = -2147019873;
  if ( v5 )
  {
    *(_DWORD *)(a1 + 72) = 2 - (a2 != 0);
    result = DirectUI::Element::SetEnabled(v5, a3);
    if ( result >= 0 )
    {
      result = sub_18053E9C0(a1, *(_QWORD *)(a1 + 48), (unsigned int)a3 + 3);
      if ( result >= 0 )
        return sub_18053ED6C(v8, *(_QWORD *)(a1 + 48), 8811 - (unsigned int)(a2 != 0));
    }
  }
  return result;
}
