/*
 * XREFs of IsValidAcl @ 0x180069F70
 * Callers:
 *     GetAppContainerAce @ 0x180069E50 (GetAppContainerAce.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsValidAcl(PACL pAcl)
{
  if ( RtlValidAcl(pAcl) )
    return 1;
  RtlSetLastWin32Error(0x538u);
  return 0;
}
