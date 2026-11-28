/*
 * XREFs of ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x180034F88
 * Callers:
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180032770 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 * Callees:
 *     ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x1800333F8 (-FirstLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180035010 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180035540 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 */

__int64 __fastcall EscapeSegmentsGetNeededSize(unsigned __int16 *a1, unsigned int a2, unsigned int a3)
{
  unsigned int v5; // ebx
  int v6; // esi
  unsigned __int16 *LiveSegment; // rdi
  unsigned int v9[10]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0;
  v6 = 0;
  LiveSegment = FirstLiveSegment(a1, v9, a2);
  if ( !LiveSegment )
    return 0;
  do
  {
    if ( *LiveSegment == 8 )
      break;
    if ( (unsigned int)GetEscapeStringSize(LiveSegment, a3, &v10) )
      v6 = 1;
    v5 += v10;
    LiveSegment = NextLiveSegment(LiveSegment, v9, a2);
  }
  while ( LiveSegment );
  if ( !v6 )
    return 0;
  return v5;
}
