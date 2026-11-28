/*
 * XREFs of sub_1803C0480 @ 0x1803C0480
 * Callers:
 *     sub_1803C01C4 @ 0x1803C01C4 (sub_1803C01C4.c)
 * Callees:
 *     sub_1800C5B48 @ 0x1800C5B48 (sub_1800C5B48.c)
 */

void __fastcall sub_1803C0480(DirectUI::Element *a1, const unsigned __int16 *a2, __int64 a3, __int64 *a4)
{
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax

  if ( a2 )
  {
    v7 = StrToID(a3);
    Descendent = DirectUI::Element::FindDescendent(a1, v7);
    if ( Descendent )
      DirectUI::Element::SetContentString(Descendent, a2);
    sub_1800C5B48(a4, L"%s\n", a2);
  }
}
