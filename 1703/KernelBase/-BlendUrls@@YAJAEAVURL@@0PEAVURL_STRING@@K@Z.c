/*
 * XREFs of ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032AE0
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180032F60 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800B28E4 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180033EB0 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180033ED4 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x180034054 (-DetectDots@URL@@QEAAKPEAPEBG@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x18003429C (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?DetectPath@URL@@QEAAHXZ @ 0x180034364 (-DetectPath@URL@@QEAAHXZ.c)
 *     ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x18003439C (-DetectAbsolutePath@URL@@QEAAHXZ.c)
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180034748 (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800347A8 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x180034840 (-DetectServer@URL@@QEAAHXZ.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180034894 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x180034ADC (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x180034B20 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180034BA0 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180034C4C (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?Contract@URL_STRING@@QEAAXH@Z @ 0x180034CE0 (-Contract@URL_STRING@@QEAAXH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034D90 (-Accept@URL_STRING@@QEAAXG@Z.c)
 */

__int64 __fastcall BlendUrls(struct URL *this, const unsigned __int16 **a2, struct URL_STRING *a3, int a4)
{
  int v8; // r12d
  int v9; // r15d
  URL *v10; // rcx
  int v11; // r14d
  int v12; // eax
  URL *v13; // rcx
  unsigned __int16 v14; // r9
  URL *v15; // rcx
  int v16; // ebp
  URL *v17; // rcx
  URL *v18; // rcx
  unsigned __int16 v19; // r9
  int v20; // r8d
  unsigned __int16 v21; // r9
  int v23; // edx
  unsigned __int16 v24; // r9
  const unsigned __int16 *Char; // rax
  URL *v26; // rcx
  __int64 v27; // r8
  unsigned __int16 v28; // r9
  unsigned __int16 v29; // r10
  unsigned __int16 v30; // r9
  const unsigned __int16 *v31; // rax
  URL *v32; // rcx
  const unsigned __int16 *v33; // r8
  URL *v34; // rcx
  URL *v35; // rcx
  unsigned __int16 v36; // r9

  v8 = 0;
  v9 = 0;
  v11 = URL::DetectAndFeedScheme((URL *)a2, a3, 0);
  v12 = 0;
  if ( v11 && (*(_DWORD *)a3 == 9 || (*((_BYTE *)a2 + 20) & 1) != 0) )
  {
    *((_QWORD *)this + 1) = &unk_18016C9F4;
  }
  else
  {
    v12 = URL::DetectAndFeedScheme(this, a3, v11);
    if ( v12 && !v11 )
    {
      v23 = *((_DWORD *)this + 5);
      v10 = (URL *)*((unsigned int *)this + 4);
      *((_DWORD *)a2 + 4) = (_DWORD)v10;
      *((_DWORD *)a2 + 5) = v23;
    }
  }
  if ( (*(_DWORD *)a3 == 9 || !v11 && !v12) && (a4 & 0x80010000) != 0 )
    return 2147500037LL;
  if ( *(_DWORD *)a3 )
  {
    if ( *(_DWORD *)a3 == 1 )
      *((_DWORD *)a3 + 11) = 0;
    goto LABEL_11;
  }
  if ( (a4 & 0x40000000) == 0 )
    return 2147500037LL;
  *((_DWORD *)a2 + 7) = 0;
  if ( !*URL::NextChar(v10, *((const unsigned __int16 **)this + 1)) || *((_QWORD *)this + 1) == v27 )
  {
    if ( (unsigned int)URL::DetectSymbols((URL *)a2, v28, v29, v28) )
      goto LABEL_11;
  }
  else
  {
    if ( (unsigned int)URL::DetectSymbols(this, v28, v29, v28) )
      goto LABEL_11;
    if ( !(unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0x23u, v30) )
      *((_QWORD *)this + 1) = &unk_18016C9F4;
    *((_DWORD *)this + 5) |= 1u;
  }
  *((_DWORD *)a2 + 5) |= 1u;
  *((_DWORD *)a3 + 7) |= 1u;
  *((_DWORD *)a3 + 11) = *((_DWORD *)a3 + 7) & 8;
LABEL_11:
  if ( (a4 & 0x8000000) != 0 )
  {
    *((_DWORD *)this + 7) = 0;
    *((_DWORD *)a2 + 7) = 0;
  }
  URL_STRING::EnableMunging(a3);
  if ( (*((_BYTE *)a3 + 28) & 1) == 0 )
  {
    if ( (unsigned int)URL::DetectServer((URL *)a2)
      && (!(unsigned int)URL::DetectServer(this)
       || (Char = URL::NextChar(v15, a2[1]), *URL::NextChar(v26, Char + 1) == 47)
       || (v31 = URL::NextChar((URL *)0x2F, a2[1]), *URL::NextChar(v32, v31 + 1) == 92)) )
    {
      v9 = 1;
      URL::FeedServer((URL *)a2, a3);
      *((_QWORD *)this + 1) = &unk_18016C9F4;
    }
    else if ( (unsigned int)URL::DetectServer(this) )
    {
      v8 = 1;
      URL::FeedServer(this, a3);
    }
  }
  if ( *(_DWORD *)a3 == 9 )
  {
    if ( (unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0, v14) )
    {
      *((_DWORD *)this + 8) = 1;
      goto LABEL_22;
    }
    v16 = URL::DetectAbsolutePath((URL *)a2);
    if ( (unsigned int)URL::IsLocalDrive(v17, a2[1]) )
    {
      *((_QWORD *)this + 1) = &unk_18016C9F4;
      URL::FeedLocalDrive((URL *)a2, a3);
      if ( (unsigned int)URL::DetectAbsolutePath((URL *)a2) )
      {
LABEL_21:
        URL_STRING::Accept(a3, 0x2Fu);
        goto LABEL_22;
      }
      goto LABEL_22;
    }
    if ( (unsigned int)URL::IsLocalDrive(v18, *((const unsigned __int16 **)this + 1)) )
    {
      URL::FeedLocalDrive(this, a3);
      if ( !v16 )
      {
        if ( !(unsigned int)URL::DetectAbsolutePath(this) )
          goto LABEL_22;
        goto LABEL_21;
      }
    }
    else
    {
      if ( !v16 )
        goto LABEL_22;
      if ( !v9 )
        goto LABEL_81;
    }
    URL_STRING::Accept(a3, 0x2Fu);
LABEL_81:
    *((_QWORD *)this + 1) = &unk_18016C9F4;
    goto LABEL_22;
  }
  if ( *(_DWORD *)a3 )
    goto LABEL_22;
  if ( (*((_BYTE *)a3 + 28) & 1) == 0 )
  {
    if ( *((_UNKNOWN **)this + 1) == &unk_18016C9F4 )
    {
      if ( !(unsigned int)URL::DetectSymbols((URL *)a2, 0x2Fu, 0x5Cu, v14) )
        goto LABEL_22;
    }
    else if ( !(unsigned int)URL::DetectSymbols((URL *)a2, 0x2Fu, 0x5Cu, v14)
           && (*URL::NextChar(v34, *((const unsigned __int16 **)this + 1))
            || !*URL::NextChar(v35, a2[1])
            || (unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0, v36)) )
    {
      goto LABEL_22;
    }
    if ( v11 )
      goto LABEL_22;
    goto LABEL_21;
  }
  if ( !*URL::NextChar(v13, a2[1]) )
    a2[1] = v33;
LABEL_22:
  URL_STRING::EnableMunging(a3);
  if ( v8 && (unsigned int)URL::DetectAbsolutePath((URL *)a2) )
  {
    if ( !v9 )
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging(a3);
    }
    goto LABEL_26;
  }
  if ( (unsigned int)URL::DetectPath(this) )
  {
    URL::FeedPath(this, a3, 1);
    if ( (*((_BYTE *)this + 20) & 1) != 0 )
    {
      *((_DWORD *)a2 + 7) = 0;
    }
    else
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging(a3);
      if ( (unsigned int)URL::DetectPath((URL *)a2) || !(unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0x23u, v24) )
      {
        if ( !(unsigned int)URL::DetectPath((URL *)a2) && v11 || (URL_STRING::Contract(a3, 0), v11) )
          *((_DWORD *)a2 + 7) = 0;
        v20 = 0;
        goto LABEL_29;
      }
    }
    URL::FeedPath((URL *)a2, a3, 0);
    goto LABEL_30;
  }
  if ( (unsigned int)URL::DetectPath((URL *)a2) )
  {
    if ( !v9 )
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging(a3);
LABEL_28:
      v20 = 1;
LABEL_29:
      URL::FeedPath((URL *)a2, a3, v20);
      *((_QWORD *)this + 1) = &unk_18016C9F4;
      goto LABEL_30;
    }
LABEL_26:
    if ( URL::DetectDots((URL *)a2, 0LL) )
      *((_DWORD *)a2 + 7) = 0;
    goto LABEL_28;
  }
LABEL_30:
  *((_DWORD *)a3 + 2) = 0;
  *((_DWORD *)a3 + 11) = 0;
  if ( (unsigned int)URL::DetectSymbols(this, 0x3Fu, 0x23u, v19) )
    URL::FeedQueryAndFragment(this, a3);
  if ( (unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0x23u, v21) )
    URL::FeedQueryAndFragment((URL *)a2, a3);
  URL_STRING::baseAccept(a3, 0);
  return *((_DWORD *)a3 + 13) != 0 ? 0x8007000E : 0;
}
