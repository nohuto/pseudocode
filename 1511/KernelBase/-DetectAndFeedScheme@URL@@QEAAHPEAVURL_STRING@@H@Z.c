/*
 * XREFs of ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180024744
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180026AD4 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x180023570 (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180023D00 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x1800249D8 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXPEBG@Z @ 0x180024C1C (-Accept@URL_STRING@@QEAAXPEBG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180024C68 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x180024E2C (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?IsAsciiCharW@@YAHG@Z @ 0x180024E50 (-IsAsciiCharW@@YAHG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x1800251EC (-IsSafe@@YAHGG@Z.c)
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
  int v15; // r15d
  const unsigned __int16 *v16; // rax
  URL *v17; // rcx
  const unsigned __int16 *v18; // rbx
  int v19; // r10d
  unsigned __int16 v20; // ax
  int SchemeTypeAndFlagsSpecialW; // eax
  int v22; // ecx
  int v23; // eax
  unsigned __int16 *v25; // r8
  unsigned __int16 v26; // ax
  const unsigned __int16 *v27; // rax
  __int64 v28; // r8

  Char = (unsigned __int16 *)URL::NextChar(this, *((const unsigned __int16 **)this + 1));
  v6 = URL::NextChar(v5, *((const unsigned __int16 **)this + 1));
  IsLocalDrive = URL::IsLocalDrive(v7, v6);
  if ( !IsLocalDrive && *(_WORD *)v11 == 92 )
  {
    if ( *URL::NextChar(v9, (const unsigned __int16 *)(v11 + 2)) == 92 )
    {
      IsLocalDrive = 1;
      goto LABEL_18;
    }
    IsLocalDrive = 0;
  }
  if ( IsLocalDrive )
  {
LABEL_18:
    *((_DWORD *)this + 4) = 9;
    if ( !v12 )
    {
      URL_STRING::Accept((URL_STRING *)a2, v8);
      URL_STRING::Accept((URL_STRING *)a2, 0x3Au);
      v23 = *((_DWORD *)this + 4);
      *((_DWORD *)this + 5) = 8;
      *((_DWORD *)a2 + 9) |= 0x20001000u;
      *(_DWORD *)a2 = v23;
      *((_DWORD *)a2 + 7) = 8;
      *((_DWORD *)a2 + 11) = 8;
      return IsLocalDrive;
    }
    if ( *(_DWORD *)a2 == 9 )
      return IsLocalDrive;
LABEL_33:
    *((_QWORD *)this + 1) = &unk_1800D0A3C;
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
  v15 = 0;
  v16 = URL::NextChar(v13, *((const unsigned __int16 **)this + 1));
  IsLocalDrive = 1;
  v18 = v16;
  if ( v19 )
  {
    v25 = a2[72];
    if ( v16 > Char )
      goto LABEL_28;
    do
    {
      v26 = *v18;
      if ( (unsigned __int16)(*v18 - 65) <= 0x19u )
        v26 += 32;
      if ( v26 != *v25 )
        break;
      v27 = URL::NextChar(v17, v18 + 1);
      v25 = (unsigned __int16 *)(v28 + 2);
      v18 = v27;
    }
    while ( v27 <= Char );
    if ( v18 > Char )
    {
LABEL_28:
      *((_QWORD *)this + 1) = v18;
      return IsLocalDrive;
    }
    goto LABEL_33;
  }
  if ( v16 <= Char )
  {
    do
    {
      v20 = *v18;
      if ( (unsigned __int16)(*v18 - 65) <= 0x19u )
        v20 += 32;
      URL_STRING::Accept((URL_STRING *)a2, v20);
      ++v15;
      do
        ++v18;
      while ( (unsigned int)IsInsignificantWhite(*v18) );
    }
    while ( v18 <= Char );
  }
  *((_QWORD *)this + 1) = v18;
  SchemeTypeAndFlagsSpecialW = GetSchemeTypeAndFlagsSpecialW(a2[72], v15 - 1, (unsigned int *)this + 5);
  v22 = *((_DWORD *)this + 5);
  *((_DWORD *)this + 4) = SchemeTypeAndFlagsSpecialW;
  *((_DWORD *)a2 + 7) = v22;
  *((_DWORD *)a2 + 11) = v22 & 8;
  *(_DWORD *)a2 = SchemeTypeAndFlagsSpecialW;
  return IsLocalDrive;
}
