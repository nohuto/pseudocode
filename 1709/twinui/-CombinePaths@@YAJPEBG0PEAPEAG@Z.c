/*
 * XREFs of ?CombinePaths@@YAJPEBG0PEAPEAG@Z @ 0x180494EEC
 * Callers:
 *     ?Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z @ 0x180470A58 (-Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1804935B4 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     CoTaskMemFree_0 @ 0x1800EF04B (CoTaskMemFree_0.c)
 */

__int64 __fastcall CombinePaths(const wchar_t *pszBasePath, const wchar_t *pszRelativePath, wchar_t **ppszFinalPath)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  signed int v9; // ebx
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v13; // [rsp+20h] [rbp-18h]

  v4 = -1LL;
  v7 = -1LL;
  *ppszFinalPath = 0LL;
  do
    ++v7;
  while ( pszBasePath[v7] );
  v8 = v7 + 2;
  if ( v7 + 2 < v7 )
  {
    v8 = -1LL;
    v9 = -2147024362;
  }
  else
  {
    v9 = 0;
  }
  if ( v9 >= 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( pszRelativePath[v10] );
    v11 = v8 + v10;
    if ( v11 >= v8 )
      v4 = v11;
    v9 = v11 < v8 ? 0x80070216 : 0;
    if ( v11 >= v8 )
    {
      v9 = -2147418113;
      if ( v4 <= 0x104 )
      {
        v9 = _AllocStringWorker<CTCoAllocPolicy>((void *)v8, 0x80070216, pszBasePath, v4, v13, ppszFinalPath);
        if ( v9 >= 0 )
        {
          v9 = PathCchAppend(*ppszFinalPath, v4, pszRelativePath);
          if ( v9 < 0 )
          {
            CoTaskMemFree_0(*ppszFinalPath);
            *ppszFinalPath = 0LL;
          }
        }
      }
    }
  }
  return (unsigned int)v9;
}
