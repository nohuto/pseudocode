/*
 * XREFs of ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180053AA0
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800534AC (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180054310 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180054920 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18003356C (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1800351E4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BuildFragment@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x180053B60 (-BuildFragment@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x180053BD8 (-BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x180053D7C (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

int __fastcall BuildUrl(struct _UrlParts *a1, unsigned int a2, struct ShStrW *a3)
{
  int result; // eax
  const WCHAR *v5; // rdx
  __int64 v8; // rdx
  unsigned int v9; // edx
  unsigned int v10; // edx
  WCHAR String; // [rsp+20h] [rbp-18h] BYREF

  result = 0;
  v5 = (const WCHAR *)*((_QWORD *)a1 + 1);
  if ( v5 )
  {
    result = ShStrW::Append(a3, v5, 0xFFFFFFFF);
    if ( result < 0 )
      return result;
    String = 58;
    result = ShStrW::Append(a3, &String, 1u);
  }
  if ( result >= 0 )
  {
    result = BuildServer(a1, a2, a3);
    if ( result >= 0 )
    {
      result = BuildPath(a1, v8, a3);
      if ( result >= 0 )
      {
        result = BuildQuery(a1, v9, a3);
        if ( result >= 0 )
          return BuildFragment(a1, v10, a3);
      }
    }
  }
  return result;
}
