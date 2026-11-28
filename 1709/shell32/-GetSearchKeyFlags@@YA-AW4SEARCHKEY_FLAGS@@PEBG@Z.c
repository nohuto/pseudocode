/*
 * XREFs of ?GetSearchKeyFlags@@YA?AW4SEARCHKEY_FLAGS@@PEBG@Z @ 0x1804BD4C4
 * Callers:
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z @ 0x18046DA40 (-IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z.c)
 *     ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z @ 0x1804BD24C (-CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z.c)
 * Callees:
 *     ?GetSystemNormalization@@YAKXZ @ 0x1801E360C (-GetSystemNormalization@@YAKXZ.c)
 *     ?_IsLocaleEqual@@YA_NPEBGI0@Z @ 0x1804BD634 (-_IsLocaleEqual@@YA_NPEBGI0@Z.c)
 */

__int64 __fastcall GetSearchKeyFlags(const WCHAR *a1)
{
  char v2; // di
  BOOL v3; // esi
  unsigned int v4; // ebx
  char SystemNormalization; // al
  unsigned int v6; // ecx

  v2 = 1;
  v3 = _IsLocaleEqual(aFr, 2u, a1) || _IsLocaleEqual(aOc, 2u, a1) || _IsLocaleEqual(aWo, 2u, a1);
  if ( !_IsLocaleEqual(aZh, 2u, a1) && !_IsLocaleEqual(aJaJpRadstr, 0xCu, a1) )
    v2 = 0;
  v4 = v3 | 2;
  if ( !v2 )
    v4 = v3;
  SystemNormalization = GetSystemNormalization();
  v6 = v4 | 4;
  if ( (SystemNormalization & 2) == 0 )
    return v4;
  return v6;
}
