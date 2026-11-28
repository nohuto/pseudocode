/*
 * XREFs of ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x1800342D4
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180052F90 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180033784 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x18003456C (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXPEBG@Z @ 0x18003474C (-Accept@URL_STRING@@QEAAXPEBG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034798 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x18003495C (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?IsAsciiCharW@@YAHG@Z @ 0x180034980 (-IsAsciiCharW@@YAHG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x180034F04 (-IsSafe@@YAHGG@Z.c)
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x180068A5C (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 */

__int64 __fastcall URL::DetectAndFeedScheme(URL *this, unsigned __int16 **a2)
{
  unsigned __int16 *Char; // rdi
  URL *v5; // rcx
  const unsigned __int16 *v6; // rax
  URL *v7; // rcx
  int v8; // ebp
  const unsigned __int16 *v9; // rdx
  URL *v10; // rcx
  __int64 v11; // r9
  int v12; // r10d
  unsigned int IsLocalDrive; // r14d
  URL *v14; // rcx
  const unsigned __int16 *v16; // rax
  URL *v17; // rcx
  const unsigned __int16 *v18; // rbx
  int v19; // r10d
  unsigned __int16 v20; // ax
  URL *v21; // rcx
  int v22; // eax
  enum URL_SCHEME SchemeTypeAndFlagsSpecialW; // eax
  int v25; // ecx
  unsigned __int16 *v26; // r8
  unsigned __int16 v27; // ax
  const unsigned __int16 *v28; // rax
  __int64 v29; // r8

  Char = (unsigned __int16 *)URL::NextChar(this, *((const unsigned __int16 **)this + 1));
  v6 = URL::NextChar(v5, *((const unsigned __int16 **)this + 1));
  v8 = 0;
  IsLocalDrive = URL::IsLocalDrive(v7, v6);
  if ( !IsLocalDrive && *(_WORD *)v11 == 92 )
  {
    if ( *URL::NextChar(v10, (const unsigned __int16 *)(v11 + 2)) == 92 )
    {
      IsLocalDrive = 1;
      goto LABEL_15;
    }
    IsLocalDrive = 0;
  }
  if ( IsLocalDrive )
  {
LABEL_15:
    *((_DWORD *)this + 4) = 9;
    if ( !v12 )
    {
      URL_STRING::Accept((URL_STRING *)a2, v9);
      URL_STRING::Accept((URL_STRING *)a2, 0x3Au);
      v22 = *((_DWORD *)this + 4);
      *((_DWORD *)this + 5) = 8;
      *((_DWORD *)a2 + 9) |= 0x20001000u;
      *(_DWORD *)a2 = v22;
      *((_DWORD *)a2 + 7) = 8;
      *((_DWORD *)a2 + 11) = 8;
      return IsLocalDrive;
    }
    if ( *(_DWORD *)a2 == 9 )
      return IsLocalDrive;
    goto LABEL_31;
  }
  while ( (unsigned int)IsAsciiCharW(*Char) ? IsSafe((char)v14, 5u) : 0 )
  {
    do
      ++Char;
    while ( (unsigned int)IsInsignificantWhite(*Char) );
  }
  if ( *Char == 58 )
  {
    v16 = URL::NextChar(v14, *((const unsigned __int16 **)this + 1));
    v18 = v16;
    IsLocalDrive = 1;
    if ( !v19 )
    {
      while ( v16 <= Char )
      {
        v20 = *v18;
        if ( (unsigned __int16)(*v18 - 65) <= 0x19u )
          v20 += 32;
        URL_STRING::Accept((URL_STRING *)a2, v20);
        ++v8;
        v16 = URL::NextChar(v21, v18 + 1);
        v18 = v16;
      }
      *((_QWORD *)this + 1) = v18;
      SchemeTypeAndFlagsSpecialW = GetSchemeTypeAndFlagsSpecialW(a2[72], v8 - 1, (unsigned int *)this + 5);
      v25 = *((_DWORD *)this + 5);
      *((_DWORD *)this + 4) = SchemeTypeAndFlagsSpecialW;
      *((_DWORD *)a2 + 7) = v25;
      *((_DWORD *)a2 + 11) = v25 & 8;
      *(_DWORD *)a2 = SchemeTypeAndFlagsSpecialW;
      return IsLocalDrive;
    }
    v26 = a2[72];
    if ( v16 > Char )
      goto LABEL_26;
    do
    {
      v27 = *v18;
      if ( (unsigned __int16)(*v18 - 65) <= 0x19u )
        v27 += 32;
      if ( v27 != *v26 )
        break;
      v28 = URL::NextChar(v17, v18 + 1);
      v26 = (unsigned __int16 *)(v29 + 2);
      v18 = v28;
    }
    while ( v28 <= Char );
    if ( v18 > Char )
    {
LABEL_26:
      *((_QWORD *)this + 1) = v18;
      return IsLocalDrive;
    }
LABEL_31:
    *((_QWORD *)this + 1) = &unk_18014E6F4;
  }
  return IsLocalDrive;
}
