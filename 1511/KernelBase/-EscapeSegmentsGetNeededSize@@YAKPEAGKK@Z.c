/*
 * XREFs of ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x180025094
 * Callers:
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x1800289E8 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 * Callees:
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x1800254C0 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     lstrlenW @ 0x1800260B0 (lstrlenW.c)
 *     ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180026590 (-FirstLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 */

__int64 __fastcall EscapeSegmentsGetNeededSize(unsigned __int16 *a1, unsigned int a2, unsigned int a3)
{
  unsigned int v5; // edi
  int v6; // ebp
  unsigned __int16 *v7; // rbx
  unsigned int v8; // r14d
  int v9; // eax
  bool v10; // zf
  unsigned int v12; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = FirstLiveSegment(a1, &v12, a2);
  if ( !v7 )
    return 0;
  v8 = v12;
  do
  {
    if ( *v7 == 8 )
      break;
    if ( (unsigned int)GetEscapeStringSize(v7, a3, &v12) )
      v6 = 1;
    v5 += v12;
    while ( 1 )
    {
      v9 = 0;
      if ( *v7 != 8 )
        goto LABEL_8;
      do
      {
        ++v7;
        ++v9;
      }
      while ( *v7 == 8 );
      if ( !v9 )
LABEL_8:
        v9 = 1;
      if ( v9 + v8 >= a2 )
      {
        v7 = 0LL;
      }
      else
      {
        v8 += v9;
        v7 += lstrlenW(v7) + 1;
      }
      v10 = v7 == 0LL;
      if ( !v7 )
        break;
      if ( *v7 != 8 )
      {
        v10 = v7 == 0LL;
        break;
      }
    }
  }
  while ( !v10 );
  if ( !v6 )
    return 0;
  return v5;
}
