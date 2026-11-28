/*
 * XREFs of PathIsSlowW @ 0x180203F40
 * Callers:
 *     PathIsSlowA @ 0x180203EE0 (PathIsSlowA.c)
 * Callees:
 *     ?GetUNCPathSpeed@@YAKPEBG@Z @ 0x180203768 (-GetUNCPathSpeed@@YAKPEBG@Z.c)
 *     CMtPt_IsSlow @ 0x1802037FC (CMtPt_IsSlow.c)
 */

BOOL __stdcall PathIsSlowW(LPCWSTR pszFile, DWORD dwAttr)
{
  BOOL v4; // ebx

  v4 = 0;
  if ( !PathIsUNCW(pszFile) )
  {
    if ( !(unsigned int)CMtPt_IsSlow((__int64)pszFile) )
      goto LABEL_3;
    return 1;
  }
  if ( (unsigned int)GetUNCPathSpeed((char *)pszFile) - 1 <= 0x18F )
    return 1;
LABEL_3:
  if ( dwAttr != -1 )
    return (dwAttr & 0x1000) != 0;
  dwAttr = pszFile ? GetFileAttributesW(pszFile) : -1;
  if ( dwAttr != -1 )
    return (dwAttr & 0x1000) != 0;
  return v4;
}
