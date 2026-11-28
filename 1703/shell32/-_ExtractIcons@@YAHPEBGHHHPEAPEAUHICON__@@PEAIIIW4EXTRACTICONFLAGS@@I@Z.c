/*
 * XREFs of ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x180228A28
 * Callers:
 *     SHDefExtractIconW @ 0x180037AB0 (SHDefExtractIconW.c)
 * Callees:
 *     SHPrivateExtractIcons @ 0x1800A7610 (SHPrivateExtractIcons.c)
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x1800D3EB0 (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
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
