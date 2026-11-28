/*
 * XREFs of ?BuildUrl@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180028870
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18000F88C (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180028DA0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006068C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180023A60 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180025A40 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x1800272A4 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 */

__int64 __fastcall BuildUrl(struct _UrlParts *a1, int a2, struct ShStrW *a3)
{
  __int64 result; // rax
  const WCHAR *v5; // rdx
  unsigned int v8; // edx
  WCHAR String; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v5 = (const WCHAR *)*((_QWORD *)a1 + 1);
  if ( v5 )
  {
    result = ShStrW::Append(a3, v5, 0xFFFFFFFF);
    if ( (int)result < 0 )
      return result;
    String = 58;
    result = ShStrW::Append(a3, &String, 1u);
  }
  if ( (int)result >= 0 )
  {
    result = BuildServer(a1, a2, a3);
    if ( (int)result >= 0 )
    {
      result = BuildPath(a1, v8, a3);
      if ( (int)result >= 0 )
      {
        result = 0LL;
        if ( *((_QWORD *)a1 + 8) )
        {
          String = 63;
          result = ShStrW::Append(a3, &String, 1u);
          if ( (int)result < 0 )
            return result;
          result = ShStrW::Append(a3, *((LPCWSTR *)a1 + 8), 0xFFFFFFFF);
        }
        if ( (int)result >= 0 )
        {
          result = 0LL;
          if ( *((_QWORD *)a1 + 9) )
          {
            String = 35;
            result = ShStrW::Append(a3, &String, 1u);
            if ( (int)result >= 0 )
              return ShStrW::Append(a3, *((LPCWSTR *)a1 + 9), 0xFFFFFFFF);
          }
        }
      }
    }
  }
  return result;
}
