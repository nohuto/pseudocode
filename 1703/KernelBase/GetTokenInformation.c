/*
 * XREFs of GetTokenInformation @ 0x18003DC90
 * Callers:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18001E9B8 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x1800CFE40 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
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
      BaseSetLastNTError(InformationToken);
      return 0;
    }
    else
    {
      return 1;
    }
  }
}
