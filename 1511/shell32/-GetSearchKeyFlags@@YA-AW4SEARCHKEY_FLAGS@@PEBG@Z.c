/*
 * XREFs of ?GetSearchKeyFlags@@YA?AW4SEARCHKEY_FLAGS@@PEBG@Z @ 0x180577B6C
 * Callers:
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z @ 0x1804E862C (-IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z.c)
 *     ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z @ 0x1805778F0 (-CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z.c)
 * Callees:
 *     ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x180577030 (-GetSystemDiacriticSensitivity@@YAHXZ.c)
 *     ?_IsLocaleEqual@@YA_NPEBGI0@Z @ 0x180577CE0 (-_IsLocaleEqual@@YA_NPEBGI0@Z.c)
 */

__int64 __fastcall GetSearchKeyFlags(const WCHAR *a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( _IsLocaleEqual(aFr, 2u, a1) || _IsLocaleEqual(aOc, 2u, a1) || _IsLocaleEqual(aWo, 2u, a1) )
    v2 = 1;
  if ( _IsLocaleEqual(aZh, 2u, a1) || _IsLocaleEqual(aJaJpRadstr, 0xCu, a1) )
    v2 |= 2u;
  if ( (unsigned int)GetSystemDiacriticSensitivity() )
    v2 |= 4u;
  return v2;
}
