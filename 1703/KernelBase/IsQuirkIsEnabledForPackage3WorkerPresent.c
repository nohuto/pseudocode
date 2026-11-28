/*
 * XREFs of IsQuirkIsEnabledForPackage3WorkerPresent @ 0x180087194
 * Callers:
 *     QuirkIsEnabledForPackage3 @ 0x18006F110 (QuirkIsEnabledForPackage3.c)
 *     QuirkIsEnabledForPackage4 @ 0x1800765C0 (QuirkIsEnabledForPackage4.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800883A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackage3WorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180218C4C == 1 )
    return 1;
  if ( dword_180218C4C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_180218C4C = 2 - (v1 != 0);
  return result;
}
