/*
 * XREFs of GetLocaleInfoEx @ 0x18003A3E0
 * Callers:
 *     NlsUpdateSystemLocale @ 0x1800A47F0 (NlsUpdateSystemLocale.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 *     GetLocaleInfoHelper @ 0x18003A5E0 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x18003DD50 (FindNamedLocaleHashNode.c)
 */

int __stdcall GetLocaleInfoEx(LPCWSTR lpLocaleName, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  unsigned int *NamedLocaleHashNode; // rbx

  if ( lpLocaleName )
  {
    if ( !*lpLocaleName )
    {
      NamedLocaleHashNode = (unsigned int *)gpInvLocHashN;
      goto LABEL_14;
    }
    NamedLocaleHashNode = (unsigned int *)FindNamedLocaleHashNode(lpLocaleName);
  }
  else
  {
    NamedLocaleHashNode = *(unsigned int **)(GetCurrentNlsCache(0LL) + 16);
  }
  if ( !NamedLocaleHashNode )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    NamedLocaleHashNode = (unsigned int *)FindNamedLocaleHashNode(lpLocaleName);
    if ( !NamedLocaleHashNode )
      NamedLocaleHashNode = MakeNamedLocaleHashNode(lpLocaleName, 0);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
LABEL_14:
    if ( !NamedLocaleHashNode )
      goto LABEL_15;
  }
  if ( cchData >= 0 && (lpLCData || !cchData) )
    return GetLocaleInfoHelper(NamedLocaleHashNode, LCType, lpLCData, (unsigned int)cchData);
LABEL_15:
  SetLastError_0(0x57u);
  return 0;
}
