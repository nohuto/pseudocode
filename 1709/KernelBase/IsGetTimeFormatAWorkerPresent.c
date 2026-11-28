/*
 * XREFs of IsGetTimeFormatAWorkerPresent @ 0x180084900
 * Callers:
 *     GetDateFormatInternal @ 0x18006EDF0 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x180073CA8 (GetTimeFormatInternal.c)
 *     GetDateFormatA @ 0x18007EAF0 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x1800C0340 (GetTimeFormatA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180085C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetTimeFormatAWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180231E84 == 1 )
    return 1;
  if ( dword_180231E84 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_180231E84 = 2 - (v1 != 0);
  return result;
}
