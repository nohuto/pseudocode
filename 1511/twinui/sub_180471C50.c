/*
 * XREFs of sub_180471C50 @ 0x180471C50
 * Callers:
 *     sub_180471E20 @ 0x180471E20 (sub_180471E20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180471C50(__int64 a1, bool *a2)
{
  DirectUI::Element *v2; // rcx
  bool v3; // bl

  v2 = *(DirectUI::Element **)(a1 + 88);
  v3 = 0;
  if ( v2 )
    v3 = DirectUI::Element::GetParent(v2) != 0LL;
  *a2 = v3;
  return 0LL;
}
