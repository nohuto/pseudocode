/*
 * XREFs of AddAce @ 0x18006E6D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall AddAce(PACL pAcl, DWORD dwAceRevision, DWORD dwStartingAceIndex, LPVOID pAceList, DWORD nAceListLength)
{
  int v5; // eax

  v5 = RtlAddAce(pAcl, dwAceRevision, dwStartingAceIndex, pAceList, nAceListLength);
  if ( v5 >= 0 )
    return 1;
  BaseSetLastNTError(v5);
  return 0;
}
