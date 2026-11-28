/*
 * XREFs of ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x1804951A0
 * Callers:
 *     ?Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z @ 0x180470A58 (-Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1804935B4 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18001BC7C (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800626EC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall GetFilePathNoMRTProtocol(
        const wchar_t *pszFileName,
        wchar_t *pszFileNameNoMRTProtocol,
        unsigned int a3)
{
  int v5; // ebx
  int v6; // edx
  unsigned __int64 cchFileName; // [rsp+58h] [rbp+20h] BYREF

  v5 = StringCchLengthW(pszFileName, 0x104uLL, &cchFileName);
  if ( v5 >= 0 )
  {
    v6 = 11;
    if ( (int)cchFileName < 11 )
      v6 = cchFileName;
    if ( CompareStringOrdinal(pszFileName, v6, L"ms-appx:///", 11, 1) == 2 )
    {
      v5 = StringCchCopyW(pszFileNameNoMRTProtocol, 0x104uLL, pszFileName + 11);
      if ( v5 >= 0 )
        FixSlashesAndColonW(pszFileNameNoMRTProtocol);
    }
    else
    {
      return (unsigned int)StringCchCopyW(pszFileNameNoMRTProtocol, 0x104uLL, pszFileName);
    }
  }
  return (unsigned int)v5;
}
