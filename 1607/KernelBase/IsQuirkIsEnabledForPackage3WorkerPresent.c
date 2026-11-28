/*
 * XREFs of IsQuirkIsEnabledForPackage3WorkerPresent @ 0x18007ADC4
 * Callers:
 *     QuirkIsEnabledForPackage4 @ 0x180007120 (QuirkIsEnabledForPackage4.c)
 *     QuirkIsEnabledForPackage3 @ 0x18006E2D0 (QuirkIsEnabledForPackage3.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C860 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackage3WorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801F1ACC == 1 )
    return 1;
  if ( dword_1801F1ACC == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801F1ACC = 2 - (v1 != 0);
  return result;
}
