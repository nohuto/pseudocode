/*
 * XREFs of sub_1804C1B60 @ 0x1804C1B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804C1B60(__int64 a1, DirectUI::Element *a2, char a3, __int64 a4, int a5, _QWORD *a6)
{
  *a6 = -1LL;
  if ( (a3 & 9) == 9 && a2 && a4 && DirectUI::Element::IsDescendent(a2, *(struct DirectUI::Element **)(a4 + 8)) )
    *a6 = 0LL;
  return 0LL;
}
