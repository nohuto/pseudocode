/*
 * XREFs of ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x180034054
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032AE0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x18003429C (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180033EB0 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DetectDots(const unsigned __int16 **this, const unsigned __int16 **a2)
{
  const unsigned __int16 **v2; // r9
  const unsigned __int16 *Char; // rax
  unsigned int v4; // r8d
  URL *v6; // rcx
  __int64 v7; // r10
  URL *v8; // rcx

  v2 = a2;
  if ( a2 )
    Char = *a2;
  else
    Char = URL::NextChar((URL *)this, this[1]);
  v4 = 0;
  if ( *Char == 46 )
  {
    Char = URL::NextChar((URL *)this, Char + 1);
    v4 = 1;
    if ( *Char == 46 )
    {
      Char = URL::NextChar(v6, Char + 1);
      v4 = 2;
    }
    v8 = (URL *)*Char;
    if ( *Char )
    {
      if ( (_DWORD)v8 != 35 )
      {
        if ( (_DWORD)v8 != 47 )
        {
          if ( (_DWORD)v8 == 63 )
            goto LABEL_4;
          if ( (_DWORD)v8 != 92 )
          {
            v4 = 0;
            goto LABEL_4;
          }
          v8 = 0LL;
          if ( *(_DWORD *)(v7 + 16) != 10 )
            v8 = (URL *)v4;
        }
        Char = URL::NextChar(v8, Char + 1);
      }
    }
  }
LABEL_4:
  if ( v2 )
    *v2 = Char;
  return v4;
}
