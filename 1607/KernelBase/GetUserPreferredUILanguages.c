/*
 * XREFs of GetUserPreferredUILanguages @ 0x180065970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetUserPreferredUILanguages(
        DWORD dwFlags,
        PULONG pulNumLanguages,
        PZZWSTR pwszLanguagesBuffer,
        PULONG pcchLanguagesBuffer)
{
  int UserPreferredUILanguages; // eax
  ULONG v6; // eax

  if ( (dwFlags & 0xFFFFFFF1) != 0 )
  {
    UserPreferredUILanguages = -1073741811;
  }
  else
  {
    UserPreferredUILanguages = RtlGetUserPreferredUILanguages(
                                 dwFlags,
                                 0LL,
                                 pulNumLanguages,
                                 pwszLanguagesBuffer,
                                 pcchLanguagesBuffer);
    if ( UserPreferredUILanguages >= 0 )
      return 1;
  }
  v6 = RtlNtStatusToDosError(UserPreferredUILanguages);
  RtlSetLastWin32Error(v6);
  return 0;
}
