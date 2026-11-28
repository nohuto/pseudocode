/*
 * XREFs of sub_18032DC64 @ 0x18032DC64
 * Callers:
 *     sub_180159010 @ 0x180159010 (sub_180159010.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18032DC64(__int64 a1, __int64 a2, DirectUI::Element **a3)
{
  DirectUI::Element *v3; // rbx

  v3 = *a3;
  if ( *((_BYTE *)*a3 + 264)
    || (int)DirectUI::Element::SortChildren(*a3, (int (*)(const void *, const void *))sub_180334310) >= 0 )
  {
    *((_BYTE *)v3 + 264) = 1;
  }
  return 1LL;
}
