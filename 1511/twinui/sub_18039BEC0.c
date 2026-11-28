/*
 * XREFs of sub_18039BEC0 @ 0x18039BEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_18039BEC0(DirectUI::Element *a1)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)a1 + 81);
  if ( v1 )
  {
    *(_QWORD *)(v1 + 56) = &off_18075D840;
    *(_QWORD *)(v1 + 64) = &off_18075D840;
  }
  DirectUI::Element::OnDestroy(a1);
}
