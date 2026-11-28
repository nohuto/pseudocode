/*
 * XREFs of ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18004A718
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x18004A388 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800B49C8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18004784C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180047870 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x1800479D4 (-DetectDots@URL@@QEAAKPEAPEBG@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180047BC4 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?DetectPath@URL@@QEAAHXZ @ 0x180047C8C (-DetectPath@URL@@QEAAHXZ.c)
 *     ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x180047CC4 (-DetectAbsolutePath@URL@@QEAAHXZ.c)
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180047FC4 (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180048024 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x1800480BC (-DetectServer@URL@@QEAAHXZ.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180048110 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x180048344 (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x180048388 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180048408 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180048450 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?Contract@URL_STRING@@QEAAXH@Z @ 0x1800484AC (-Contract@URL_STRING@@QEAAXH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180048558 (-Accept@URL_STRING@@QEAAXG@Z.c)
 */

__int64 __fastcall BlendUrls(struct URL *this, const unsigned __int16 **a2, unsigned __int16 **a3, int a4)
{
  int v8; // r12d
  int v9; // r15d
  URL *v10; // rcx
  int v11; // r14d
  int v12; // eax
  __int64 v13; // rdx
  URL *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  URL *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int16 v21; // r9
  int v22; // ebp
  URL *v23; // rcx
  URL *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  unsigned __int16 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // r8
  unsigned __int16 v30; // r9
  int v32; // edx
  __int64 v33; // rdx
  __int64 v34; // r8
  unsigned __int16 v35; // r9
  __int64 v36; // r8
  const unsigned __int16 *Char; // rax
  URL *v38; // rcx
  const unsigned __int16 *v39; // rax
  URL *v40; // rcx
  const unsigned __int16 *v41; // rax
  const unsigned __int16 *v42; // r8
  URL *v43; // rcx
  URL *v44; // rcx

  v8 = 0;
  v9 = 0;
  v11 = URL::DetectAndFeedScheme((URL *)a2, a3);
  v12 = 0;
  if ( v11 && (*(_DWORD *)a3 == 9 || (*((_BYTE *)a2 + 20) & 1) != 0) )
  {
    *((_QWORD *)this + 1) = &unk_18017DED8;
  }
  else
  {
    v12 = URL::DetectAndFeedScheme(this, a3);
    if ( v12 && !v11 )
    {
      v32 = *((_DWORD *)this + 5);
      v10 = (URL *)*((unsigned int *)this + 4);
      *((_DWORD *)a2 + 4) = (_DWORD)v10;
      *((_DWORD *)a2 + 5) = v32;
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
  if ( !*URL::NextChar(v10, *((const unsigned __int16 **)this + 1)) || *((_QWORD *)this + 1) == v36 )
  {
    if ( (unsigned int)URL::DetectSymbols((URL *)a2) )
      goto LABEL_11;
  }
  else
  {
    if ( (unsigned int)URL::DetectSymbols(this) )
      goto LABEL_11;
    if ( !(unsigned int)URL::DetectSymbols((URL *)a2) )
      *((_QWORD *)this + 1) = &unk_18017DED8;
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
  URL_STRING::EnableMunging((URL_STRING *)a3);
  if ( (*((_BYTE *)a3 + 28) & 1) == 0 )
  {
    if ( URL::DetectServer((URL *)a2, v13, v15)
      && (!URL::DetectServer(this, v16, v17)
       || (Char = URL::NextChar(v18, a2[1]), *URL::NextChar(v38, Char + 1) == 47)
       || (v39 = URL::NextChar((URL *)0x2F, a2[1]), v41 = URL::NextChar(v40, v39 + 1), *v41 == 92)) )
    {
      v9 = 1;
      URL::FeedServer(a2, (struct URL_STRING *)a3);
      *((_QWORD *)this + 1) = &unk_18017DED8;
    }
    else if ( URL::DetectServer(this, v16, v17) )
    {
      v8 = 1;
      URL::FeedServer((const unsigned __int16 **)this, (struct URL_STRING *)a3);
    }
  }
  if ( *(_DWORD *)a3 == 9 )
  {
    if ( (unsigned int)URL::DetectSymbols((URL *)a2) )
    {
      *((_DWORD *)this + 8) = 1;
      goto LABEL_22;
    }
    v22 = URL::DetectAbsolutePath((URL *)a2, v19, v20, v21);
    if ( URL::IsLocalDrive(v23, a2[1]) )
    {
      *((_QWORD *)this + 1) = &unk_18017DED8;
      URL::FeedLocalDrive(a2, (struct URL_STRING *)a3);
      if ( (unsigned int)URL::DetectAbsolutePath((URL *)a2, v25, v26, v27) )
      {
LABEL_21:
        URL_STRING::Accept((URL_STRING *)a3, 0x2Fu);
        goto LABEL_22;
      }
      goto LABEL_22;
    }
    if ( URL::IsLocalDrive(v24, *((const unsigned __int16 **)this + 1)) )
    {
      URL::FeedLocalDrive((const unsigned __int16 **)this, (struct URL_STRING *)a3);
      if ( !v22 )
      {
        if ( !(unsigned int)URL::DetectAbsolutePath(this, v33, v34, v35) )
          goto LABEL_22;
        goto LABEL_21;
      }
    }
    else
    {
      if ( !v22 )
        goto LABEL_22;
      if ( !v9 )
        goto LABEL_81;
    }
    URL_STRING::Accept((URL_STRING *)a3, 0x2Fu);
LABEL_81:
    *((_QWORD *)this + 1) = &unk_18017DED8;
    goto LABEL_22;
  }
  if ( *(_DWORD *)a3 )
    goto LABEL_22;
  if ( (*((_BYTE *)a3 + 28) & 1) == 0 )
  {
    if ( *((_UNKNOWN **)this + 1) == &unk_18017DED8 )
    {
      if ( !(unsigned int)URL::DetectSymbols((URL *)a2) )
        goto LABEL_22;
    }
    else if ( !(unsigned int)URL::DetectSymbols((URL *)a2)
           && (*URL::NextChar(v43, *((const unsigned __int16 **)this + 1))
            || !*URL::NextChar(v44, a2[1])
            || (unsigned int)URL::DetectSymbols((URL *)a2)) )
    {
      goto LABEL_22;
    }
    if ( v11 )
      goto LABEL_22;
    goto LABEL_21;
  }
  if ( !*URL::NextChar(v14, a2[1]) )
    a2[1] = v42;
LABEL_22:
  URL_STRING::EnableMunging((URL_STRING *)a3);
  if ( v8 && (unsigned int)URL::DetectAbsolutePath((URL *)a2, v28, v29, v30) )
  {
    if ( !v9 )
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging((URL_STRING *)a3);
    }
    goto LABEL_26;
  }
  if ( (unsigned int)URL::DetectPath((const unsigned __int16 **)this) )
  {
    URL::FeedPath((const unsigned __int16 **)this, (struct URL_STRING *)a3);
    if ( (*((_BYTE *)this + 20) & 1) != 0 )
    {
      *((_DWORD *)a2 + 7) = 0;
    }
    else
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging((URL_STRING *)a3);
      if ( (unsigned int)URL::DetectPath(a2) || !(unsigned int)URL::DetectSymbols((URL *)a2) )
      {
        if ( !(unsigned int)URL::DetectPath(a2) && v11 || (URL_STRING::Contract((URL_STRING *)a3, 0), v11) )
          *((_DWORD *)a2 + 7) = 0;
        goto LABEL_28;
      }
    }
    URL::FeedPath(a2, (struct URL_STRING *)a3);
    goto LABEL_29;
  }
  if ( (unsigned int)URL::DetectPath(a2) )
  {
    if ( !v9 )
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging((URL_STRING *)a3);
LABEL_28:
      URL::FeedPath(a2, (struct URL_STRING *)a3);
      *((_QWORD *)this + 1) = &unk_18017DED8;
      goto LABEL_29;
    }
LABEL_26:
    if ( (unsigned int)URL::DetectDots(a2, 0LL) )
      *((_DWORD *)a2 + 7) = 0;
    goto LABEL_28;
  }
LABEL_29:
  *((_DWORD *)a3 + 2) = 0;
  *((_DWORD *)a3 + 11) = 0;
  if ( (unsigned int)URL::DetectSymbols(this) )
    URL::FeedQueryAndFragment(this, (struct URL_STRING *)a3);
  if ( (unsigned int)URL::DetectSymbols((URL *)a2) )
    URL::FeedQueryAndFragment((URL *)a2, (struct URL_STRING *)a3);
  URL_STRING::baseAccept((URL_STRING *)a3, 0);
  return *((_DWORD *)a3 + 13) != 0 ? 0x8007000E : 0;
}
