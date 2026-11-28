/*
 * XREFs of ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x18004B758
 * Callers:
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004C688 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004C880 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180060AE0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180048E20 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180049C40 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18004B130 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildFragment@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18004B810 (-BuildFragment@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18004B880 (-BuildQuery@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

int __fastcall BuildUrl(struct _UrlParts *a1, int a2, struct ShStrW *a3)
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
      result = BuildPath(a1, v8, (const unsigned __int16 **)a3);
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
