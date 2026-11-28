/*
 * XREFs of GetLocaleInfoEx @ 0x180010710
 * Callers:
 *     NlsUpdateSystemLocale @ 0x1800A58F0 (NlsUpdateSystemLocale.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     GetLocaleInfoHelper @ 0x180010900 (GetLocaleInfoHelper.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     FindNamedLocaleHashNode @ 0x18001951C (FindNamedLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 */

int __stdcall GetLocaleInfoEx(LPCWSTR lpLocaleName, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  HANDLE NamedLocaleHashNode; // rbx

  if ( lpLocaleName )
  {
    if ( !*lpLocaleName )
    {
      NamedLocaleHashNode = (HANDLE)gpInvLocHashN;
      goto LABEL_14;
    }
    NamedLocaleHashNode = (HANDLE)FindNamedLocaleHashNode(lpLocaleName);
  }
  else
  {
    NamedLocaleHashNode = GetCurrentNlsCache()[2];
  }
  if ( !NamedLocaleHashNode )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    NamedLocaleHashNode = (HANDLE)FindNamedLocaleHashNode(lpLocaleName);
    if ( !NamedLocaleHashNode )
      NamedLocaleHashNode = (HANDLE)MakeNamedLocaleHashNode(lpLocaleName);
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
