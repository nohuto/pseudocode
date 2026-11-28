/*
 * XREFs of ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180025A40
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180004EE4 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180023A60 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180025C20 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x1800272A4 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x180027928 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180028870 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180066054 (-InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A2528 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A260C (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180023430 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800256F4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     lstrlenW @ 0x1800260B0 (lstrlenW.c)
 *     LocalAlloc @ 0x1800267F0 (LocalAlloc.c)
 */

__int64 __fastcall ShStrW::Append(ShStrW *this, LPCWSTR lpString, unsigned int a3)
{
  unsigned int v3; // r14d
  __int64 v6; // rsi
  unsigned int v7; // ecx
  unsigned int v8; // eax
  int v9; // ebx
  unsigned int i; // edi
  __int64 v11; // r9
  __int64 v12; // rax
  _WORD *v13; // rdx
  __int64 v14; // r8
  char *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  signed __int64 v18; // r15
  __int16 v19; // r8
  char *v21; // rax
  char *v22; // rsi

  v3 = a3;
  if ( !lpString )
    return (unsigned int)-2147024809;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(*((_QWORD *)this + 17) + 2 * v6) );
  if ( a3 == -1 )
    v3 = lstrlenW(lpString);
  v7 = *((_DWORD *)this + 36);
  v8 = v6 + v3 + 1;
  v9 = 0;
  for ( i = v7; v8 > i; i *= 4 )
    ;
  if ( i != v7 )
  {
    if ( is_mul_ok(i, 2uLL) )
    {
      v21 = (char *)LocalAlloc(0x40u, 2LL * i);
      v22 = v21;
      if ( !v21 )
        return (unsigned int)-2147024882;
      v9 = StringCchCopyW(v21, i, *((char **)this + 17));
      ShStrW::Reset(this);
      *((_DWORD *)this + 36) = i;
      *((_QWORD *)this + 17) = v22;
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
          goto LABEL_38;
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
LABEL_38:
          v15 -= 2;
          v9 = -2147024774;
        }
        *(_WORD *)v15 = 0;
      }
    }
  }
  return (unsigned int)v9;
}
