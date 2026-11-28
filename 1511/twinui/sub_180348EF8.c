/*
 * XREFs of sub_180348EF8 @ 0x180348EF8
 * Callers:
 *     sub_1803488E4 @ 0x1803488E4 (sub_1803488E4.c)
 * Callees:
 *     sub_1803246E4 @ 0x1803246E4 (sub_1803246E4.c)
 */

__int64 __fastcall sub_180348EF8(__int64 a1, _QWORD **a2)
{
  DirectUI::Element *v3; // rcx

  v3 = (DirectUI::Element *)(*a2)[1];
  if ( v3 )
  {
    DirectUI::Element::Destroy(v3, 1);
    if ( *a2 )
      sub_1803246E4(*a2, 1);
  }
  return 1LL;
}
