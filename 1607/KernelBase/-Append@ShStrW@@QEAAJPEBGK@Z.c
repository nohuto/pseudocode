/*
 * XREFs of ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1800351E4
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x1800069F8 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18003356C (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x1800358C0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x1800538E4 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180053AA0 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildFragment@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x180053B60 (-BuildFragment@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x180053BD8 (-BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x180053D7C (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180054D30 (-InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A1764 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A1848 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18000EC14 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031D10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180034F3C (-Reset@ShStrW@@QEAAXXZ.c)
 *     lstrlenW @ 0x180035D30 (lstrlenW.c)
 */

__int64 __fastcall ShStrW::Append(ShStrW *this, LPCWSTR lpString, unsigned int a3)
{
  unsigned int v3; // r14d
  __int64 v6; // rbx
  void *v7; // rcx
  unsigned int v8; // eax
  int v9; // edi
  unsigned int i; // esi
  __int64 v11; // r9
  __int64 v12; // rax
  _WORD *v13; // rdx
  __int64 v14; // r8
  char *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  signed __int64 v18; // r15
  __int16 v19; // r8
  unsigned __int16 *v21; // rbx
  unsigned __int16 *v22; // [rsp+58h] [rbp+10h] BYREF

  v3 = a3;
  if ( !lpString )
    return (unsigned int)-2147024809;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(*((_QWORD *)this + 17) + 2 * v6) );
  if ( a3 == -1 )
    v3 = lstrlenW(lpString);
  v7 = (void *)*((unsigned int *)this + 36);
  v8 = v6 + v3 + 1;
  v9 = 0;
  for ( i = (unsigned int)v7; v8 > i; i *= 4 )
    ;
  if ( i != (_DWORD)v7 )
  {
    v22 = 0LL;
    if ( is_mul_ok(i, 2uLL) )
    {
      v9 = CTLocalAllocPolicy::Alloc(v7, (i * (unsigned __int128)2uLL) >> 64, 2LL * i, (void **)&v22);
      if ( v9 >= 0 )
      {
        v21 = v22;
        v9 = StringCchCopyW(v22, i, *((size_t **)this + 17));
        ShStrW::Reset(this);
        *((_DWORD *)this + 36) = i;
        *((_QWORD *)this + 17) = v21;
      }
    }
    else
    {
      v9 = -2147024362;
    }
  }
  if ( v9 >= 0 )
  {
    v11 = *((unsigned int *)this + 36);
    v9 = 0;
    if ( (unsigned __int64)(v11 - 1) > 0x7FFFFFFE )
      v9 = -2147024809;
    if ( v9 >= 0 )
    {
      v12 = (unsigned int)v11;
      v13 = (_WORD *)*((_QWORD *)this + 17);
      v9 = 0;
      if ( *((_DWORD *)this + 36) )
      {
        do
        {
          if ( !*v13 )
            break;
          ++v13;
          --v12;
        }
        while ( v12 );
        if ( v12 )
        {
          v14 = v11 - v12;
          goto LABEL_17;
        }
      }
      v9 = -2147024809;
    }
    v14 = 0LL;
LABEL_17:
    if ( v9 >= 0 )
    {
      if ( v3 > 0x7FFFFFFEuLL )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        v15 = (char *)(*((_QWORD *)this + 17) + 2 * v14);
        v9 = 0;
        v16 = v11 - v14;
        if ( v11 == v14 )
          goto LABEL_28;
        v17 = v3;
        v18 = (char *)lpString - v15;
        do
        {
          if ( !v17 )
            break;
          v19 = *(_WORD *)&v15[v18];
          if ( !v19 )
            break;
          *(_WORD *)v15 = v19;
          --v17;
          v15 += 2;
          --v16;
        }
        while ( v16 );
        if ( !v16 )
        {
LABEL_28:
          v15 -= 2;
          v9 = -2147024774;
        }
        *(_WORD *)v15 = 0;
      }
    }
  }
  return (unsigned int)v9;
}
