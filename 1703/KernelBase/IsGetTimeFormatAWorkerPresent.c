/*
 * XREFs of IsGetTimeFormatAWorkerPresent @ 0x18008709C
 * Callers:
 *     GetDateFormatInternal @ 0x1800673C0 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x18006E690 (GetTimeFormatInternal.c)
 *     GetDateFormatA @ 0x180082730 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x180085E70 (GetTimeFormatA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800883A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetTimeFormatAWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180218C3C == 1 )
    return 1;
  if ( dword_180218C3C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_180218C3C = 2 - (v1 != 0);
  return result;
}
