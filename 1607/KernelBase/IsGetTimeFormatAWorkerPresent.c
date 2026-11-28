/*
 * XREFs of IsGetTimeFormatAWorkerPresent @ 0x18007AC74
 * Callers:
 *     GetDateFormatInternal @ 0x180041414 (GetDateFormatInternal.c)
 *     GetTimeFormatInternal @ 0x1800418BC (GetTimeFormatInternal.c)
 *     GetDateFormatA @ 0x180075A10 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x180079660 (GetTimeFormatA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C860 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetTimeFormatAWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801F1ABC == 1 )
    return 1;
  if ( dword_1801F1ABC == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801F1ABC = 2 - (v1 != 0);
  return result;
}
