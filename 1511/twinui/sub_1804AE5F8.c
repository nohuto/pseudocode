/*
 * XREFs of sub_1804AE5F8 @ 0x1804AE5F8
 * Callers:
 *     sub_1804AD728 @ 0x1804AD728 (sub_1804AD728.c)
 * Callees:
 *     sub_1804AC0D8 @ 0x1804AC0D8 (sub_1804AC0D8.c)
 *     sub_1804ADC38 @ 0x1804ADC38 (sub_1804ADC38.c)
 *     sub_1804AE88C @ 0x1804AE88C (sub_1804AE88C.c)
 *     sub_1804B546C @ 0x1804B546C (sub_1804B546C.c)
 */

struct DirectUI::Element *__fastcall sub_1804AE5F8(__int64 a1)
{
  struct DirectUI::Element *result; // rax
  __int64 v3; // rsi
  DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rbx

  result = (struct DirectUI::Element *)sub_1804B546C(*(_QWORD *)(a1 + 64), a1 + 240, a1 + 248, a1 + 252);
  v3 = 0LL;
  if ( (int)result >= 0 )
  {
    v4 = *(DirectUI::Element **)(a1 + 192);
    v5 = StrToID(L"eApplicationPaneData");
    result = DirectUI::Element::FindDescendent(v4, v5);
    v6 = result;
    if ( result )
    {
      if ( !*(_BYTE *)(a1 + 72) )
        v3 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 128LL);
      sub_1804AC0D8(*(DirectUI::Element **)(a1 + 192), *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL), v3, 0);
      sub_1804ADC38(a1);
      return (struct DirectUI::Element *)sub_1804AE88C(a1, v6, 0LL);
    }
  }
  return result;
}
