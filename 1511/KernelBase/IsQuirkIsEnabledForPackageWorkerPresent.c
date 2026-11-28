/*
 * XREFs of IsQuirkIsEnabledForPackageWorkerPresent @ 0x18007AC50
 * Callers:
 *     QuirkIsEnabledForPackage2 @ 0x180006E00 (QuirkIsEnabledForPackage2.c)
 *     QuirkIsEnabled @ 0x180053010 (QuirkIsEnabled.c)
 *     QuirkIsEnabled3 @ 0x180058380 (QuirkIsEnabled3.c)
 *     QuirkIsEnabledForPackage @ 0x18006D220 (QuirkIsEnabledForPackage.c)
 *     QuirkIsEnabledForProcess @ 0x18006FCD0 (QuirkIsEnabledForProcess.c)
 *     QuirkGetData @ 0x1800A1210 (QuirkGetData.c)
 *     QuirkGetData2 @ 0x1800A1250 (QuirkGetData2.c)
 *     QuirkIsEnabled2 @ 0x1800A1290 (QuirkIsEnabled2.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C5A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackageWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801C0A90 == 1 )
    return 1;
  if ( dword_1801C0A90 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801C0A90 = 2 - (v1 != 0);
  return result;
}
