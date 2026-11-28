/*
 * XREFs of GetTokenInformation @ 0x180042930
 * Callers:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x180013E64 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x1800D6A2C (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetTokenInformation(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        LPVOID TokenInformation,
        DWORD TokenInformationLength,
        PDWORD ReturnLength)
{
  NTSTATUS InformationToken; // eax

  if ( TokenHandle == (HANDLE)-4LL
    && TokenInformationClass == TokenIsAppContainer
    && TokenInformation
    && TokenInformationLength >= 4
    && ReturnLength )
  {
    *(_DWORD *)TokenInformation = (NtCurrentPeb()->BitField >> 5) & 1;
    *ReturnLength = 4;
    BaseSetLastNTError(0LL);
    return 1;
  }
  else
  {
    InformationToken = NtQueryInformationToken(
                         TokenHandle,
                         TokenInformationClass,
                         TokenInformation,
                         TokenInformationLength,
                         ReturnLength);
    if ( InformationToken < 0 )
    {
      BaseSetLastNTError((unsigned int)InformationToken);
      return 0;
    }
    else
    {
      return 1;
    }
  }
}
