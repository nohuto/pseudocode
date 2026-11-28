/*
 * XREFs of ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x1802D83E0
 * Callers:
 *     SHDefExtractIconW @ 0x1800C3A70 (SHDefExtractIconW.c)
 * Callees:
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x1800482DC (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 *     SHPrivateExtractIcons @ 0x180062414 (SHPrivateExtractIcons.c)
 */

int __fastcall _ExtractIcons(
        const WCHAR *a1,
        int a2,
        int a3,
        int a4,
        HICON *phicon,
        __int64 a6,
        UINT a7,
        UINT a8,
        __int64 a9,
        char a10)
{
  int result; // eax
  __int64 v13; // rdx
  __int64 v14; // r9

  if ( (a10 & 8) == 0 )
    return SHPrivateExtractIcons(a1, a2, a3, a4, phicon, 0LL, a7, a8, 1);
  result = SHPrivateExtractIcons(a1, a2, a3, a4, phicon, 0LL, a7, a8, 1);
  if ( result <= 0 )
    return ExtractIconsUsingResourceManager(a1, v13, a3, v14, a7, phicon);
  return result;
}
