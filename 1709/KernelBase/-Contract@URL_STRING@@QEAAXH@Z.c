/*
 * XREFs of ?Contract@URL_STRING@@QEAAXH@Z @ 0x1800484AC
 * Callers:
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180047BC4 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18004A718 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL_STRING::Contract(URL_STRING *this, int a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  unsigned int v4; // edx
  __int64 v5; // rax

  v2 = (unsigned int)(*((_DWORD *)this + 1) - 2);
  if ( *(_DWORD *)this == 10 )
  {
    if ( !a2 && *(_WORD *)(*((_QWORD *)this + 72) + 2 * v2) == 47 )
      return;
    v4 = *((_DWORD *)this + 2) - 1;
    do
      v2 = (unsigned int)(v2 - 1);
    while ( (unsigned int)v2 >= v4 && *(_WORD *)(*((_QWORD *)this + 72) + 2 * v2) != 47 );
  }
  else
  {
    if ( !a2 )
    {
      v3 = *((_QWORD *)this + 72);
      if ( *(_WORD *)(v3 + 2 * v2) == 47 || *(_WORD *)(v3 + 2 * v2) == 92 )
        return;
    }
    v4 = *((_DWORD *)this + 2) - 1;
    do
    {
      v2 = (unsigned int)(v2 - 1);
      if ( (unsigned int)v2 < v4 )
        break;
      v5 = *((_QWORD *)this + 72);
      if ( *(_WORD *)(v5 + 2 * v2) == 47 )
        break;
    }
    while ( *(_WORD *)(v5 + 2 * v2) != 92 );
  }
  if ( (unsigned int)v2 >= v4 )
    v4 = v2 + 1;
  *((_DWORD *)this + 1) = v4 + 1;
}
