/*
 * XREFs of ?CanonSegments@@YAXPEAGKH@Z @ 0x180060F08
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180060AE0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x180005550 (-LastLiveSegment@@YAPEAGPEAGKH@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180048788 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180049C10 (-FirstLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 */

void __fastcall CanonSegments(unsigned __int16 *lpString, unsigned int a2, int a3)
{
  unsigned __int16 *LiveSegment; // rdi
  int v7; // esi
  int v8; // ebp
  unsigned __int16 *i; // rbx
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = 0;
  LiveSegment = 0LL;
  v7 = 1;
  v8 = 1;
  for ( i = FirstLiveSegment(lpString, &v10, a2); i; i = NextLiveSegment(i, &v10, a2) )
  {
    if ( *i == 46 )
    {
      if ( !i[1] )
      {
        *i = 8;
        goto LABEL_12;
      }
      if ( *i == 46
        && i[1] == 46
        && !i[2]
        && LiveSegment
        && (*LiveSegment != 46 || LiveSegment[1] != 46 || LiveSegment[2])
        && (!v7 || !a3) )
      {
        *LiveSegment = 8;
        LiveSegment = 0LL;
        *i = 8;
      }
    }
    if ( *i != 8 )
    {
      if ( LiveSegment || (v7 = 1, !v8) )
        v7 = 0;
      LiveSegment = i;
      v8 = 0;
      continue;
    }
LABEL_12:
    LiveSegment = LastLiveSegment(lpString, v10, a3);
  }
}
