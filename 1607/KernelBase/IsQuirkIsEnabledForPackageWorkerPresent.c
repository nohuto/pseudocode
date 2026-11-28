/*
 * XREFs of IsQuirkIsEnabledForPackageWorkerPresent @ 0x18007AE18
 * Callers:
 *     QuirkIsEnabledForPackage2 @ 0x180008130 (QuirkIsEnabledForPackage2.c)
 *     QuirkIsEnabled @ 0x18005CD60 (QuirkIsEnabled.c)
 *     QuirkIsEnabled3 @ 0x18005FEA0 (QuirkIsEnabled3.c)
 *     QuirkIsEnabledForPackage @ 0x180070A20 (QuirkIsEnabledForPackage.c)
 *     QuirkGetData @ 0x1800A0330 (QuirkGetData.c)
 *     QuirkGetData2 @ 0x1800A0370 (QuirkGetData2.c)
 *     QuirkIsEnabled2 @ 0x1800A03B0 (QuirkIsEnabled2.c)
 *     QuirkIsEnabledForProcess @ 0x1800A03F0 (QuirkIsEnabledForProcess.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C860 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackageWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801F1AC8 == 1 )
    return 1;
  if ( dword_1801F1AC8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801F1AC8 = 2 - (v1 != 0);
  return result;
}
