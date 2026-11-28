/*
 * XREFs of IsWerGetFlagsWorkerPresent @ 0x18007B43C
 * Callers:
 *     WerGetFlags @ 0x180072DC0 (WerGetFlags.c)
 *     WerSetFlags @ 0x1800730A0 (WerSetFlags.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C860 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWerGetFlagsWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801F1B00 == 1 )
    return 1;
  if ( dword_1801F1B00 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"`b", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801F1B00 = 2 - (v1 != 0);
  return result;
}
