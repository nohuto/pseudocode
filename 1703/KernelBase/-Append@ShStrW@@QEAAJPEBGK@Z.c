/*
 * XREFs of ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180035E0C
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180005840 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x1800332C4 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180035F60 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180048B80 (-BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildFragment@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x180048C38 (-BuildFragment@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x180048CA8 (-BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x180048FD4 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x180063634 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180063780 (-InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800B2E2C (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800B2F24 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 * Callees:
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180035D68 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     lstrlenW @ 0x1800363E0 (lstrlenW.c)
 */

__int64 __fastcall ShStrW::Append(ShStrW *this, LPCWSTR lpString, unsigned int a3)
{
  unsigned int v3; // edi
  __int64 v6; // rbx
  signed int v7; // ecx
  __int64 v8; // r10
  __int64 v9; // r8
  _WORD *v10; // rax
  __int64 v11; // r9
  char *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  signed __int64 v15; // r14
  __int16 v16; // r9

  v3 = a3;
  if ( lpString )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(*((_QWORD *)this + 17) + 2 * v6) );
    if ( a3 == -1 )
      v3 = lstrlenW(lpString);
    v7 = ShStrW::SetSize(this, (unsigned int)v6 + v3 + 1);
    if ( v7 >= 0 )
    {
      v8 = *((unsigned int *)this + 36);
      v7 = 0;
      if ( (unsigned __int64)(v8 - 1) > 0x7FFFFFFE )
        v7 = -2147024809;
      if ( v7 < 0 )
        goto LABEL_27;
      v9 = (unsigned int)v8;
      v10 = (_WORD *)*((_QWORD *)this + 17);
      if ( *((_DWORD *)this + 36) )
      {
        do
        {
          if ( !*v10 )
            break;
          ++v10;
          --v9;
        }
        while ( v9 );
      }
      v7 = v9 == 0 ? 0x80070057 : 0;
      if ( v9 )
        v11 = v8 - v9;
      else
LABEL_27:
        v11 = 0LL;
      if ( v7 >= 0 )
      {
        if ( v3 > 0x7FFFFFFEuLL )
        {
          return (unsigned int)-2147024809;
        }
        else
        {
          v12 = (char *)(*((_QWORD *)this + 17) + 2 * v11);
          v7 = 0;
          v13 = v8 - v11;
          if ( v8 == v11 )
            goto LABEL_26;
          v14 = v3;
          v15 = (char *)lpString - v12;
          do
          {
            if ( !v14 )
              break;
            v16 = *(_WORD *)&v12[v15];
            if ( !v16 )
              break;
            *(_WORD *)v12 = v16;
            --v14;
            v12 += 2;
            --v13;
          }
          while ( v13 );
          if ( !v13 )
          {
LABEL_26:
            v12 -= 2;
            v7 = -2147024774;
          }
          *(_WORD *)v12 = 0;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}
