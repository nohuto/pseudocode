/*
 * XREFs of CopySid @ 0x180023010
 * Callers:
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x1800031C8 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x180022EF8 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall CopySid(DWORD nDestinationSidLength, PSID pDestinationSid, PSID pSourceSid)
{
  NTSTATUS v3; // eax

  v3 = RtlCopySid(nDestinationSidLength, pDestinationSid, pSourceSid);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v3);
  return 0;
}
