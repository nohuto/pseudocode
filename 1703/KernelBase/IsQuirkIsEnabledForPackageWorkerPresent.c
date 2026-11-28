/*
 * XREFs of IsQuirkIsEnabledForPackageWorkerPresent @ 0x1800871E4
 * Callers:
 *     QuirkIsEnabled @ 0x18005D030 (QuirkIsEnabled.c)
 *     QuirkIsEnabled3 @ 0x180063F40 (QuirkIsEnabled3.c)
 *     QuirkIsEnabledForPackage @ 0x180071EE0 (QuirkIsEnabledForPackage.c)
 *     QuirkIsEnabledForPackage2 @ 0x180075480 (QuirkIsEnabledForPackage2.c)
 *     QuirkGetData @ 0x1800B19D0 (QuirkGetData.c)
 *     QuirkGetData2 @ 0x1800B1A10 (QuirkGetData2.c)
 *     QuirkIsEnabled2 @ 0x1800B1A50 (QuirkIsEnabled2.c)
 *     QuirkIsEnabledForProcess @ 0x1800B1A90 (QuirkIsEnabledForProcess.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800883A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackageWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180218C48 == 1 )
    return 1;
  if ( dword_180218C48 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_180218C48 = 2 - (v1 != 0);
  return result;
}
