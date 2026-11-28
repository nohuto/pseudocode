/*
 * XREFs of GetLocaleInfoEx @ 0x180031B30
 * Callers:
 *     NlsUpdateSystemLocale @ 0x1800B8E70 (NlsUpdateSystemLocale.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 *     GetLocaleInfoHelper @ 0x180031D50 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x1800353D0 (FindNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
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
    NamedLocaleHashNode = *(unsigned int **)(GetCurrentNlsCache() + 16);
  }
  if ( !NamedLocaleHashNode )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    NamedLocaleHashNode = (unsigned int *)FindNamedLocaleHashNode(lpLocaleName);
    if ( !NamedLocaleHashNode )
      NamedLocaleHashNode = MakeNamedLocaleHashNode((unsigned __int16 *)lpLocaleName, 0);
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
