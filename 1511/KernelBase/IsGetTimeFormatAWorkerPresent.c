/*
 * XREFs of IsGetTimeFormatAWorkerPresent @ 0x18007AA54
 * Callers:
 *     GetDateFormatInternal @ 0x180061354 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x18006887C (GetTimeFormatInternal.c)
 *     GetDateFormatA @ 0x180073450 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x1800784C0 (GetTimeFormatA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C5A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetTimeFormatAWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801C0A78 == 1 )
    return 1;
  if ( dword_1801C0A78 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801C0A78 = 2 - (v1 != 0);
  return result;
}
