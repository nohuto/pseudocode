/*
 * XREFs of ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180048110
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18004A718 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18004784C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x180048388 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXPEBG@Z @ 0x180048510 (-Accept@URL_STRING@@QEAAXPEBG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180048558 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x1800486CC (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?IsAsciiCharW@@YAHG@Z @ 0x1800486E8 (-IsAsciiCharW@@YAHG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x1800489B0 (-IsSafe@@YAHGG@Z.c)
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x18004A250 (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 */

__int64 __fastcall URL::DetectAndFeedScheme(URL *this, unsigned __int16 **a2)
{
  unsigned __int16 *Char; // rdi
  URL *v5; // rcx
  const unsigned __int16 *v6; // rax
  URL *v7; // rcx
  const unsigned __int16 *v8; // rdx
  URL *v9; // rcx
  unsigned int IsLocalDrive; // ebp
  __int64 v11; // r9
  int v12; // r10d
  URL *v13; // rcx
  int v16; // eax
  int v17; // r15d
  const unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // rbx
  int v20; // r10d
  unsigned __int16 v21; // dx
  enum URL_SCHEME SchemeTypeAndFlagsSpecialW; // eax
  int v23; // ecx
  unsigned __int16 *v24; // r8
  URL *v25; // rcx
  const unsigned __int16 *v26; // rax
  __int64 v27; // r8

  Char = (unsigned __int16 *)URL::NextChar(this, *((const unsigned __int16 **)this + 1));
  v6 = URL::NextChar(v5, *((const unsigned __int16 **)this + 1));
  IsLocalDrive = URL::IsLocalDrive(v7, v6);
  if ( !IsLocalDrive && *(_WORD *)v11 == 92 )
  {
    if ( *URL::NextChar(v9, (const unsigned __int16 *)(v11 + 2)) == 92 )
    {
      IsLocalDrive = 1;
      goto LABEL_12;
    }
    IsLocalDrive = 0;
  }
  if ( IsLocalDrive )
  {
LABEL_12:
    *((_DWORD *)this + 4) = 9;
    if ( !v12 )
    {
      URL_STRING::Accept((URL_STRING *)a2, v8);
      URL_STRING::Accept((URL_STRING *)a2, 0x3Au);
      v16 = *((_DWORD *)this + 4);
      *((_DWORD *)this + 5) = 8;
      *((_DWORD *)a2 + 9) |= 0x20001000u;
      *(_DWORD *)a2 = v16;
      *((_DWORD *)a2 + 7) = 8;
      *((_DWORD *)a2 + 11) = 8;
      return IsLocalDrive;
    }
    if ( *(_DWORD *)a2 == 9 )
      return IsLocalDrive;
LABEL_29:
    *((_QWORD *)this + 1) = &unk_18017DED8;
    return IsLocalDrive;
  }
  while ( (unsigned int)IsAsciiCharW(*Char) ? IsSafe((char)v13, 5u) : 0 )
  {
    do
      ++Char;
    while ( (unsigned int)IsInsignificantWhite(*Char) );
  }
  if ( *Char != 58 )
    return IsLocalDrive;
  v17 = 0;
  v18 = URL::NextChar(v13, *((const unsigned __int16 **)this + 1));
  IsLocalDrive = 1;
  v19 = (unsigned __int16 *)v18;
  if ( v20 )
  {
    v24 = a2[72];
    if ( v18 > Char )
      goto LABEL_28;
    do
    {
      v25 = (URL *)*v19;
      if ( (unsigned __int16)((_WORD)v25 - 65) <= 0x19u )
        LOWORD(v25) = (_WORD)v25 + 32;
      if ( (_WORD)v25 != *v24 )
        break;
      v26 = URL::NextChar(v25, v19 + 1);
      v24 = (unsigned __int16 *)(v27 + 2);
      v19 = (unsigned __int16 *)v26;
    }
    while ( v26 <= Char );
    if ( v19 > Char )
    {
LABEL_28:
      *((_QWORD *)this + 1) = v19;
      return IsLocalDrive;
    }
    goto LABEL_29;
  }
  if ( v18 <= Char )
  {
    do
    {
      v21 = *v19;
      if ( (unsigned __int16)(*v19 - 65) <= 0x19u )
        v21 += 32;
      URL_STRING::Accept((URL_STRING *)a2, v21);
      ++v17;
      do
        ++v19;
      while ( (unsigned int)IsInsignificantWhite(*v19) );
    }
    while ( v19 <= Char );
  }
  *((_QWORD *)this + 1) = v19;
  SchemeTypeAndFlagsSpecialW = GetSchemeTypeAndFlagsSpecialW(a2[72], v17 - 1, (unsigned int *)this + 5);
  v23 = *((_DWORD *)this + 5);
  *((_DWORD *)this + 4) = SchemeTypeAndFlagsSpecialW;
  *((_DWORD *)a2 + 7) = v23;
  *((_DWORD *)a2 + 11) = v23 & 8;
  *(_DWORD *)a2 = SchemeTypeAndFlagsSpecialW;
  return IsLocalDrive;
}
