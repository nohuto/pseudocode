/*
 * XREFs of ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180026AD4
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180023640 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800A2080 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180023D00 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180023D2C (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x180023EA8 (-DetectDots@URL@@QEAAKPEAPEBG@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x1800241B4 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?DetectPath@URL@@QEAAHXZ @ 0x18002429C (-DetectPath@URL@@QEAAHXZ.c)
 *     ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x1800242DC (-DetectAbsolutePath@URL@@QEAAHXZ.c)
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800245E0 (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180024648 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x1800246E8 (-DetectServer@URL@@QEAAHXZ.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180024744 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x18002498C (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x1800249D8 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180024A64 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180024B1C (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?Contract@URL_STRING@@QEAAXH@Z @ 0x180024BB0 (-Contract@URL_STRING@@QEAAXH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180024C68 (-Accept@URL_STRING@@QEAAXG@Z.c)
 */

__int64 __fastcall BlendUrls(struct URL *this, const unsigned __int16 **a2, unsigned __int16 **a3, int a4)
{
  unsigned int v7; // ebx
  int v9; // r13d
  int v10; // r12d
  URL *v11; // rcx
  int v12; // r15d
  int v13; // edx
  __int64 v14; // rdx
  URL *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  URL *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned __int16 v22; // r9
  int v23; // r14d
  URL *v24; // rcx
  URL *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r8
  unsigned __int16 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // r8
  unsigned __int16 v31; // r9
  __int64 v33; // rdx
  __int64 v34; // r8
  unsigned __int16 v35; // r9
  const unsigned __int16 *Char; // rax
  URL *v37; // rcx
  __int64 v38; // r8
  const unsigned __int16 *v39; // rax
  URL *v40; // rcx
  const unsigned __int16 *v41; // rax
  const unsigned __int16 *v42; // r8
  URL *v43; // rcx
  URL *v44; // rcx

  v7 = 0;
  v9 = 0;
  v10 = 0;
  v12 = URL::DetectAndFeedScheme((URL *)a2, a3);
  v13 = 0;
  if ( v12 && (*(_DWORD *)a3 == 9 || (*((_BYTE *)a2 + 20) & 1) != 0) )
  {
    *((_QWORD *)this + 1) = &unk_1800D0A3C;
  }
  else
  {
    v13 = URL::DetectAndFeedScheme(this, a3);
    if ( v13 && !v12 )
    {
      v11 = (URL *)*((unsigned int *)this + 5);
      *((_DWORD *)a2 + 4) = *((_DWORD *)this + 4);
      *((_DWORD *)a2 + 5) = (_DWORD)v11;
    }
  }
  if ( (*(_DWORD *)a3 == 9 || !v12 && !v13) && (a4 & 0x80010000) != 0 )
    return (unsigned int)-2147467259;
  if ( *(_DWORD *)a3 )
  {
    if ( *(_DWORD *)a3 == 1 )
      *((_DWORD *)a3 + 11) = 0;
    goto LABEL_9;
  }
  if ( (a4 & 0x40000000) == 0 )
    return (unsigned int)-2147467259;
  *((_DWORD *)a2 + 7) = 0;
  if ( !*URL::NextChar(v11, *((const unsigned __int16 **)this + 1)) || *((_QWORD *)this + 1) == v38 )
  {
    if ( (unsigned int)URL::DetectSymbols((URL *)a2) )
      goto LABEL_9;
  }
  else
  {
    if ( (unsigned int)URL::DetectSymbols(this) )
      goto LABEL_9;
    if ( !(unsigned int)URL::DetectSymbols((URL *)a2) )
      *((_QWORD *)this + 1) = &unk_1800D0A3C;
    *((_DWORD *)this + 5) |= 1u;
  }
  *((_DWORD *)a2 + 5) |= 1u;
  *((_DWORD *)a3 + 7) |= 1u;
  *((_DWORD *)a3 + 11) = *((_DWORD *)a3 + 7) & 8;
LABEL_9:
  if ( (a4 & 0x8000000) != 0 )
  {
    *((_DWORD *)this + 7) = 0;
    *((_DWORD *)a2 + 7) = 0;
  }
  URL_STRING::EnableMunging((URL_STRING *)a3);
  if ( (*((_BYTE *)a3 + 28) & 1) == 0 )
  {
    if ( (unsigned int)URL::DetectServer((URL *)a2, v14, v16)
      && (!(unsigned int)URL::DetectServer(this, v17, v18)
       || (Char = URL::NextChar(v19, a2[1]), *URL::NextChar(v37, Char + 1) == 47)
       || (v39 = URL::NextChar((URL *)0x2F, a2[1]), v41 = URL::NextChar(v40, v39 + 1), *v41 == 92)) )
    {
      v10 = 1;
      URL::FeedServer(a2, (struct URL_STRING *)a3);
      *((_QWORD *)this + 1) = &unk_1800D0A3C;
    }
    else if ( (unsigned int)URL::DetectServer(this, v17, v18) )
    {
      v9 = 1;
      URL::FeedServer((const unsigned __int16 **)this, (struct URL_STRING *)a3);
    }
  }
  if ( *(_DWORD *)a3 == 9 )
  {
    if ( (unsigned int)URL::DetectSymbols((URL *)a2) )
    {
      *((_DWORD *)this + 8) = 1;
      goto LABEL_20;
    }
    v23 = URL::DetectAbsolutePath((URL *)a2, v20, v21, v22);
    if ( URL::IsLocalDrive(v24, a2[1]) )
    {
      *((_QWORD *)this + 1) = &unk_1800D0A3C;
      URL::FeedLocalDrive(a2, (struct URL_STRING *)a3);
      if ( (unsigned int)URL::DetectAbsolutePath((URL *)a2, v26, v27, v28) )
      {
LABEL_19:
        URL_STRING::Accept((URL_STRING *)a3, 0x2Fu);
        goto LABEL_20;
      }
      goto LABEL_20;
    }
    if ( URL::IsLocalDrive(v25, *((const unsigned __int16 **)this + 1)) )
    {
      URL::FeedLocalDrive((const unsigned __int16 **)this, (struct URL_STRING *)a3);
      if ( !v23 )
      {
        if ( !(unsigned int)URL::DetectAbsolutePath(this, v33, v34, v35) )
          goto LABEL_20;
        goto LABEL_19;
      }
    }
    else
    {
      if ( !v23 )
        goto LABEL_20;
      if ( !v10 )
        goto LABEL_83;
    }
    URL_STRING::Accept((URL_STRING *)a3, 0x2Fu);
LABEL_83:
    *((_QWORD *)this + 1) = &unk_1800D0A3C;
    goto LABEL_20;
  }
  if ( *(_DWORD *)a3 )
    goto LABEL_20;
  if ( (*((_BYTE *)a3 + 28) & 1) == 0 )
  {
    if ( *((_UNKNOWN **)this + 1) == &unk_1800D0A3C )
    {
      if ( !(unsigned int)URL::DetectSymbols((URL *)a2) )
        goto LABEL_20;
    }
    else if ( !(unsigned int)URL::DetectSymbols((URL *)a2)
           && (*URL::NextChar(v43, *((const unsigned __int16 **)this + 1))
            || !*URL::NextChar(v44, a2[1])
            || (unsigned int)URL::DetectSymbols((URL *)a2)) )
    {
      goto LABEL_20;
    }
    if ( v12 )
      goto LABEL_20;
    goto LABEL_19;
  }
  if ( !*URL::NextChar(v15, a2[1]) )
    a2[1] = v42;
LABEL_20:
  URL_STRING::EnableMunging((URL_STRING *)a3);
  if ( v9 && (unsigned int)URL::DetectAbsolutePath((URL *)a2, v29, v30, v31) )
  {
    if ( !v10 )
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging((URL_STRING *)a3);
    }
    goto LABEL_24;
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
        if ( !(unsigned int)URL::DetectPath(a2) && v12 || (URL_STRING::Contract((URL_STRING *)a3, 0), v12) )
          *((_DWORD *)a2 + 7) = 0;
        goto LABEL_26;
      }
    }
    URL::FeedPath(a2, (struct URL_STRING *)a3);
    goto LABEL_27;
  }
  if ( (unsigned int)URL::DetectPath(a2) )
  {
    if ( !v10 )
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging((URL_STRING *)a3);
LABEL_26:
      URL::FeedPath(a2, (struct URL_STRING *)a3);
      *((_QWORD *)this + 1) = &unk_1800D0A3C;
      goto LABEL_27;
    }
LABEL_24:
    if ( (unsigned int)URL::DetectDots(a2, 0LL) )
      *((_DWORD *)a2 + 7) = 0;
    goto LABEL_26;
  }
LABEL_27:
  *((_DWORD *)a3 + 2) = 0;
  *((_DWORD *)a3 + 11) = 0;
  if ( (unsigned int)URL::DetectSymbols(this) )
    URL::FeedQueryAndFragment(this, (struct URL_STRING *)a3);
  if ( (unsigned int)URL::DetectSymbols((URL *)a2) )
    URL::FeedQueryAndFragment((URL *)a2, (struct URL_STRING *)a3);
  URL_STRING::baseAccept((URL_STRING *)a3, 0);
  if ( *((_DWORD *)a3 + 13) )
    return (unsigned int)-2147024882;
  return v7;
}
