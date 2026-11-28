/*
 * XREFs of GetAce @ 0x180063160
 * Callers:
 *     GetAppContainerAce @ 0x180063070 (GetAppContainerAce.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetAce(PACL pAcl, DWORD dwAceIndex, LPVOID *pAce)
{
  int Ace; // eax

  Ace = RtlGetAce(pAcl, dwAceIndex, pAce);
  if ( Ace >= 0 )
    return 1;
  BaseSetLastNTError(Ace);
  return 0;
}
