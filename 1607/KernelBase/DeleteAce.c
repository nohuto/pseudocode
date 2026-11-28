/*
 * XREFs of DeleteAce @ 0x18006F480
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall DeleteAce(PACL pAcl, DWORD dwAceIndex)
{
  int v2; // eax

  v2 = RtlDeleteAce(pAcl, dwAceIndex);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
