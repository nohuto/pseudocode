/*
 * XREFs of ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x180063634
 * Callers:
 *     UrlGetPartW @ 0x180063520 (UrlGetPartW.c)
 *     UrlGetPartA @ 0x1800B40C0 (UrlGetPartA.c)
 * Callees:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x1800335FC (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x180035B88 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180035BC0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180035E0C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180063780 (-InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall SHUrlGetPart(unsigned __int16 **a1, struct ShStrW *a2, unsigned int a3, char a4)
{
  signed int v7; // esi
  unsigned int v8; // r9d
  struct ShStrW *v9; // rcx
  const WCHAR *v10; // rdx
  struct ShStrW *v13; // rcx
  struct ShStrW *v14; // rcx
  struct ShStrW *v15; // rcx
  const WCHAR *v16; // rdx
  _BYTE v17[8]; // [rsp+30h] [rbp-78h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-70h]
  int v19; // [rsp+40h] [rbp-68h]
  const WCHAR *v20; // [rsp+48h] [rbp-60h]
  const WCHAR *v21; // [rsp+70h] [rbp-38h]
  WCHAR String; // [rsp+80h] [rbp-28h] BYREF

  v7 = 0;
  BreakUrls(a1[17], (struct _UrlParts *)v17, 0LL, 0LL, 0LL, 0);
  if ( (a4 & 1) != 0 )
  {
    v15 = (struct ShStrW *)*((_QWORD *)a2 + 17);
    if ( v15 != a2 )
      LocalFree(v15);
    v16 = lpString;
    *(_WORD *)a2 = 0;
    *((_QWORD *)a2 + 17) = a2;
    *((_DWORD *)a2 + 36) = 65;
    v7 = ShStrW::_SetStr((char **)a2, v16);
    if ( v7 < 0 )
      return (unsigned int)v7;
    String = 58;
    v7 = ShStrW::Append(a2, &String, 1u);
  }
  else
  {
    ShStrW::Reset(a2);
  }
  if ( v7 >= 0 )
  {
    if ( a3 == 1 )
    {
      v9 = (struct ShStrW *)*((_QWORD *)a2 + 17);
      if ( v9 != a2 )
        LocalFree(v9);
      v10 = lpString;
LABEL_8:
      *(_WORD *)a2 = 0;
      *((_QWORD *)a2 + 17) = a2;
      *((_DWORD *)a2 + 36) = 65;
      return (unsigned int)ShStrW::_SetStr((char **)a2, v10);
    }
    if ( a3 == 2 )
    {
      if ( v19 == 9 )
      {
        v14 = (struct ShStrW *)*((_QWORD *)a2 + 17);
        if ( v14 != a2 )
          LocalFree(v14);
        v10 = v20;
        goto LABEL_8;
      }
LABEL_13:
      if ( (v17[0] & 2) == 0 )
        return (unsigned int)-2147467259;
      return (unsigned int)InternetGetPart(a3, (struct _UrlParts *)v17, a2, v8);
    }
    if ( a3 > 2 )
    {
      if ( a3 <= 5 )
        goto LABEL_13;
      if ( a3 == 6 )
      {
        v13 = (struct ShStrW *)*((_QWORD *)a2 + 17);
        if ( v13 != a2 )
          LocalFree(v13);
        v10 = v21;
        goto LABEL_8;
      }
    }
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v7;
}
