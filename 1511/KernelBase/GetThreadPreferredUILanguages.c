/*
 * XREFs of GetThreadPreferredUILanguages @ 0x180063750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetThreadPreferredUILanguages(
        DWORD dwFlags,
        PULONG pulNumLanguages,
        PZZWSTR pwszLanguagesBuffer,
        PULONG pcchLanguagesBuffer)
{
  int ThreadPreferredUILanguages; // eax
  ULONG v6; // eax

  ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(
                                 dwFlags,
                                 pulNumLanguages,
                                 pwszLanguagesBuffer,
                                 pcchLanguagesBuffer);
  if ( ThreadPreferredUILanguages >= 0 )
    return 1;
  v6 = RtlNtStatusToDosError(ThreadPreferredUILanguages);
  RtlSetLastWin32Error(v6);
  return 0;
}
