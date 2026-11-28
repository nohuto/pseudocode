/*
 * XREFs of IsGetEnterpriseActionForCopyPresent @ 0x18007C214
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x18004920C (BasepCopyEncryptionIfNeeded.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C860 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetEnterpriseActionForCopyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801F1B78 == 1 )
    return 1;
  if ( dword_1801F1B78 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801F1B78 = 2 - (v1 != 0);
  return result;
}
