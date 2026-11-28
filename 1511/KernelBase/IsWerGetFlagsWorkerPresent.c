/*
 * XREFs of IsWerGetFlagsWorkerPresent @ 0x18007B1D4
 * Callers:
 *     WerSetFlags @ 0x180070470 (WerSetFlags.c)
 *     WerGetFlags @ 0x180070780 (WerGetFlags.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C5A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWerGetFlagsWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801C0AC4 == 1 )
    return 1;
  if ( dword_1801C0AC4 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"`b", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801C0AC4 = 2 - (v1 != 0);
  return result;
}
