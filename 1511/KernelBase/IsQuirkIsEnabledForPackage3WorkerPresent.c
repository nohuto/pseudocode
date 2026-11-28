/*
 * XREFs of IsQuirkIsEnabledForPackage3WorkerPresent @ 0x18007ACA4
 * Callers:
 *     QuirkIsEnabledForPackage4 @ 0x180005490 (QuirkIsEnabledForPackage4.c)
 *     QuirkIsEnabledForPackage3 @ 0x18006B280 (QuirkIsEnabledForPackage3.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C5A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackage3WorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801C0A94 == 1 )
    return 1;
  if ( dword_1801C0A94 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801C0A94 = 2 - (v1 != 0);
  return result;
}
