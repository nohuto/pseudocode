/*
 * XREFs of ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x180002F18
 * Callers:
 *     ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x180002C98 (-CanonCombineSegs@@YAXPEAU_UrlParts@@@Z.c)
 *     ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z @ 0x180002E34 (-BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x18000F67C (-CanonSegments@@YAXPEAGKH@Z.c)
 * Callees:
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180026F4C (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 */

unsigned __int16 *__fastcall LastLiveSegment(LPCWSTR lpString, unsigned int a2, int a3)
{
  const WCHAR *v5; // rax
  LPCWSTR v6; // rbx
  int v7; // edi
  bool v8; // zf
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0;
  v5 = lpString;
  v6 = 0LL;
  v7 = 0;
  if ( a2 )
  {
    if ( lpString && *lpString != 8 )
    {
      v6 = lpString;
      v7 = 1;
    }
    while ( 1 )
    {
      v5 = NextLiveSegment(v5, &v10, a2);
      if ( !v5 )
        break;
      v8 = v6 == 0LL;
      v6 = v5;
      v7 = v8;
    }
    if ( a3 && v7 )
      return 0LL;
  }
  return (unsigned __int16 *)v6;
}
