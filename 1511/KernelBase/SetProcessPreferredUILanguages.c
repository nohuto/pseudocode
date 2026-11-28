/*
 * XREFs of SetProcessPreferredUILanguages @ 0x180071320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetProcessPreferredUILanguages(DWORD dwFlags, PCZZWSTR pwszLanguagesBuffer, PULONG pulNumLanguages)
{
  NTSTATUS v3; // eax
  ULONG v5; // eax

  v3 = RtlSetProcessPreferredUILanguages(dwFlags, pwszLanguagesBuffer, pulNumLanguages);
  if ( v3 >= 0 )
    return 1;
  v5 = RtlNtStatusToDosError(v3);
  RtlSetLastWin32Error(v5);
  return 0;
}
