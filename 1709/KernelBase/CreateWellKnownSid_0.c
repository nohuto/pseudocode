/*
 * XREFs of CreateWellKnownSid_0 @ 0x1800EADA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CreateWellKnownSid_0(WELL_KNOWN_SID_TYPE WellKnownSidType, PSID DomainSid, PSID pSid, DWORD *cbSid)
{
  if ( pSid )
  {
    if ( cbSid )
    {
      if ( *cbSid >= 0xC )
      {
        *(_QWORD *)pSid = 0LL;
        *((_DWORD *)pSid + 2) = 0;
      }
      goto LABEL_6;
    }
  }
  else if ( cbSid )
  {
LABEL_6:
    *cbSid = 12;
  }
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
