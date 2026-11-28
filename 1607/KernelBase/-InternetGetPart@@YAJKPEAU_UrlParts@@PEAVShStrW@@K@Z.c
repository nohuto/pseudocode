/*
 * XREFs of ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180054D30
 * Callers:
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x1800538E4 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1800351E4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x180054DA4 (-BreakLogon@@YAXPEAGPEAU_LOGON@@@Z.c)
 */

__int64 __fastcall InternetGetPart(int a1, struct _UrlParts *a2, struct ShStrW *a3)
{
  const WCHAR *v5; // rcx
  unsigned int v6; // edi
  int v7; // ebx
  const WCHAR *v8; // rdx
  int v10; // ebx
  int v11; // ebx
  const WCHAR *v12; // [rsp+20h] [rbp-28h] BYREF
  const WCHAR *v13; // [rsp+28h] [rbp-20h]
  LPCWSTR lpString; // [rsp+30h] [rbp-18h]
  const WCHAR *v15; // [rsp+38h] [rbp-10h]

  v5 = (const WCHAR *)*((_QWORD *)a2 + 3);
  v6 = -2147467259;
  if ( v5 )
  {
    v12 = 0LL;
    v13 = 0LL;
    lpString = 0LL;
    v15 = 0LL;
    BreakLogon(v5, (struct _LOGON *)&v12);
    v7 = a1 - 2;
    if ( v7 )
    {
      v10 = v7 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 != 1 )
            return v6;
          v8 = v15;
        }
        else
        {
          v8 = v13;
        }
      }
      else
      {
        v8 = v12;
      }
    }
    else
    {
      v8 = lpString;
    }
    return (unsigned int)ShStrW::Append(a3, v8, 0xFFFFFFFF);
  }
  return v6;
}
