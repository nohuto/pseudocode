/*
 * XREFs of ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x1800333F8
 * Callers:
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180032770 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x1800332C4 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x180034F88 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180035F60 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x18004927C (-CanonSegments@@YAXPEAGKH@Z.c)
 * Callees:
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180035010 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 */

unsigned __int16 *__fastcall FirstLiveSegment(unsigned __int16 *a1, unsigned int *a2, unsigned int a3)
{
  *a2 = 0;
  if ( !a1 || !a3 )
    return 0LL;
  if ( *a1 == 8 )
    return NextLiveSegment(a1, a2, a3);
  return a1;
}
