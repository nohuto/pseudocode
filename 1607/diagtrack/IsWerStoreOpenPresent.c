/*
 * XREFs of IsWerStoreOpenPresent @ 0x180051D70
 * Callers:
 *     ?ForceEscalationUpload@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800DD79C (-ForceEscalationUpload@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180051D10 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWerStoreOpenPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801CEA10 == 1 )
    return 1;
  if ( dword_1801CEA10 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L">@", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1801CEA10 = 2 - (v1 != 0);
  return result;
}
