/*
 * XREFs of IsOpenEventLogWPresent @ 0x1400298A4
 * Callers:
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x140022844 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14002B070 (ApiSetQueryApiSetPresence_0.c)
 */

char IsOpenEventLogWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_140078390 == 1 )
    return 1;
  if ( dword_140078390 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_140078390 = 2 - (v1 != 0);
  return result;
}
