/*
 * XREFs of IsOpenEventLogWPresent @ 0x14002C884
 * Callers:
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x14001E224 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14002E0F0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsOpenEventLogWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_14008F620 == 1 )
    return 1;
  if ( dword_14008F620 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_14008F620 = 2 - (v1 != 0);
  return result;
}
