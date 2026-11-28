/*
 * XREFs of ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x1800AB424
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x1800AB320 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ?GetSubstitutedPath@@YAJPEBGPEAG_K@Z @ 0x1800AAE60 (-GetSubstitutedPath@@YAJPEBGPEAG_K@Z.c)
 */

__int64 __fastcall PathIsNetworkOrRelativeOrSubstitutedPath(STRSAFE_PCNZWCH pszSrc)
{
  unsigned int v2; // ebx
  unsigned __int16 *v3; // rdx

  v2 = 0;
  if ( PathIsNetworkPathW(pszSrc) || PathIsRelativeW(pszSrc) || !(unsigned int)GetSubstitutedPath(pszSrc, v3) )
    return 1;
  return v2;
}
