/*
 * XREFs of GetTokenInformation @ 0x180030610
 * Callers:
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x1800031C8 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x180022EF8 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     RunningInSystem @ 0x1800C9BB8 (RunningInSystem.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetTokenInformation(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        LPVOID TokenInformation,
        DWORD TokenInformationLength,
        PDWORD ReturnLength)
{
  int InformationToken; // eax

  if ( TokenHandle == (HANDLE)-4LL
    && TokenInformationClass == TokenIsAppContainer
    && TokenInformation
    && TokenInformationLength >= 4
    && ReturnLength )
  {
    *(_DWORD *)TokenInformation = (NtCurrentPeb()->BitField >> 5) & 1;
    *ReturnLength = 4;
    BaseSetLastNTError(0);
    return 1;
  }
  InformationToken = NtQueryInformationToken(
                       TokenHandle,
                       TokenInformationClass,
                       TokenInformation,
                       TokenInformationLength,
                       ReturnLength);
  if ( InformationToken >= 0 )
    return 1;
  BaseSetLastNTError(InformationToken);
  return 0;
}
