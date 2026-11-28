/*
 * XREFs of sub_1805D13F8 @ 0x1805D13F8
 * Callers:
 *     sub_1805CFFC0 @ 0x1805CFFC0 (sub_1805CFFC0.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D5824 @ 0x1802D5824 (sub_1802D5824.c)
 */

struct DirectUI::Element *__fastcall sub_1805D13F8(__int64 a1, __int64 a2)
{
  struct DirectUI::Element *result; // rax
  unsigned __int16 v5; // ax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  result = *(struct DirectUI::Element **)(a1 + 480);
  if ( *(struct DirectUI::Element **)a2 == result )
  {
    if ( !*(_BYTE *)(a1 + 461) )
    {
      *(_BYTE *)(a1 + 461) = 1;
      v5 = StrToID(L"eSeeAllPad");
      result = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v5);
      if ( result )
      {
        v6 = 0LL;
        sub_1802D5824(&v6, (__int64)result, 7u, a1 + 740);
        result = (struct DirectUI::Element *)sub_1801F49F0(&v6);
      }
    }
    *(_BYTE *)(a2 + 16) = 1;
  }
  return result;
}
