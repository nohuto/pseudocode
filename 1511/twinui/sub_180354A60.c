/*
 * XREFs of sub_180354A60 @ 0x180354A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_180354A60(__int64 a1)
{
  int result; // eax

  result = DirectUI::Element::Destroy(*(DirectUI::Element **)(a1 + 16), 1);
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
