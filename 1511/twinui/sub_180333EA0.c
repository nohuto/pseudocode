/*
 * XREFs of sub_180333EA0 @ 0x180333EA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180322264 @ 0x180322264 (sub_180322264.c)
 *     sub_180334DA4 @ 0x180334DA4 (sub_180334DA4.c)
 *     sub_180334ED8 @ 0x180334ED8 (sub_180334ED8.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

char __fastcall sub_180333EA0(DirectUI::Element *a1, int a2, bool a3)
{
  DirectUI::Element *v6; // rax
  char result; // al

  if ( (a2 & 4) != 0 && DirectUI::Element::GetParent(a1) )
  {
    v6 = (DirectUI::Element *)sub_18057D958(a1, qword_180761C38);
    if ( v6 )
      sub_180322264(v6, 4);
    sub_180334ED8(a1);
  }
  DirectUI::Element::OnGroupChanged(a1, a2, a3);
  result = DirectUI::Element::IsHosted(a1);
  if ( result )
    return sub_180334DA4(a1, 0LL);
  return result;
}
