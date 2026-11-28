/*
 * XREFs of sub_180324300 @ 0x180324300
 * Callers:
 *     <none>
 * Callees:
 *     sub_180322264 @ 0x180322264 (sub_180322264.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

void __fastcall sub_180324300(DirectUI::Element *a1, int a2, bool a3)
{
  DirectUI::Element *v6; // rax

  if ( (a2 & 4) != 0 )
  {
    if ( DirectUI::Element::GetParent(a1) )
    {
      v6 = (DirectUI::Element *)sub_18057D958(a1, qword_180761C38);
      if ( v6 )
        sub_180322264(v6, 4);
    }
  }
  DirectUI::Element::OnGroupChanged(a1, a2, a3);
}
