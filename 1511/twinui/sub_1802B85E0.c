/*
 * XREFs of sub_1802B85E0 @ 0x1802B85E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::Selector *__fastcall sub_1802B85E0(DirectUI::Selector *a1, char a2)
{
  *(_QWORD *)a1 = &off_18061D800;
  DirectUI::Selector::~Selector(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
