/*
 * XREFs of sub_180349D20 @ 0x180349D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034AB84 @ 0x18034AB84 (sub_18034AB84.c)
 *     sub_18034B2D4 @ 0x18034B2D4 (sub_18034B2D4.c)
 */

__int64 __fastcall sub_180349D20(__int64 a1, DirectUI::Element *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // esi
  struct DirectUI::Element *Parent; // rax
  __int64 result; // rax
  int v11; // edx

  v8 = (int)a2;
  Parent = DirectUI::Element::GetParent(a2);
  result = sub_18034B2D4(a1, Parent);
  if ( (int)result >= 0 )
  {
    result = sub_18034AB84(a1, v11, v8, a3, a4, a5);
    if ( (int)result >= 0 )
      return sub_18034B2D4(a1, a3);
  }
  return result;
}
