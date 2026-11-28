/*
 * XREFs of sub_180489B90 @ 0x180489B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_180489B90(__int64 a1, int a2)
{
  DirectUI::TouchSelect *v2; // rcx

  v2 = *(DirectUI::TouchSelect **)(a1 + 248);
  if ( v2 )
    return DirectUI::TouchSelect::SetSelectionIndex(v2, a2);
  else
    return -2147467259;
}
