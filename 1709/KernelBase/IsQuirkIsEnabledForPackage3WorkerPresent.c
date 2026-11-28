/*
 * XREFs of IsQuirkIsEnabledForPackage3WorkerPresent @ 0x180084A48
 * Callers:
 *     QuirkIsEnabledForPackage3 @ 0x180076240 (QuirkIsEnabledForPackage3.c)
 *     QuirkIsEnabledForPackage4 @ 0x18007C7E0 (QuirkIsEnabledForPackage4.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180085C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackage3WorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180231E94 == 1 )
    return 1;
  if ( dword_180231E94 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_180231E94 = 2 - (v1 != 0);
  return result;
}
