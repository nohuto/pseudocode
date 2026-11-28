/*
 * XREFs of sub_180055B70 @ 0x180055B70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800555A4 @ 0x1800555A4 (sub_1800555A4.c)
 */

void __fastcall sub_180055B70(DirectUI::Element *a1)
{
  __int64 *v2; // rcx

  v2 = (__int64 *)((char *)a1 + 192);
  if ( *v2 )
  {
    *(_QWORD *)(*v2 + 64) = 0LL;
    sub_1800555A4(v2);
  }
  DirectUI::Element::OnDestroy(a1);
}
