/*
 * XREFs of IsQuirkIsEnabledForPackageWorkerPresent @ 0x1800849F8
 * Callers:
 *     QuirkIsEnabledForPackage2 @ 0x180007FC0 (QuirkIsEnabledForPackage2.c)
 *     QuirkIsEnabled @ 0x1800614E0 (QuirkIsEnabled.c)
 *     QuirkIsEnabled3 @ 0x18006C2A0 (QuirkIsEnabled3.c)
 *     QuirkIsEnabledForPackage @ 0x1800796D0 (QuirkIsEnabledForPackage.c)
 *     QuirkGetData @ 0x1800B38D0 (QuirkGetData.c)
 *     QuirkGetData2 @ 0x1800B3910 (QuirkGetData2.c)
 *     QuirkIsEnabled2 @ 0x1800B3950 (QuirkIsEnabled2.c)
 *     QuirkIsEnabledForProcess @ 0x1800B3990 (QuirkIsEnabledForProcess.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180085C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackageWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180231E90 == 1 )
    return 1;
  if ( dword_180231E90 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_180231E90 = 2 - (v1 != 0);
  return result;
}
