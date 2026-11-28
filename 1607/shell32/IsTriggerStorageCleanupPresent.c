/*
 * XREFs of IsTriggerStorageCleanupPresent @ 0x1801B0A90
 * Callers:
 *     _lambda_aeb3e2238a3c1f841e501bf328c2ef8a_::operator() @ 0x1802B1504 (_lambda_aeb3e2238a3c1f841e501bf328c2ef8a_--operator().c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1801B1850 (ApiSetQueryApiSetPresence_0.c)
 */

char IsTriggerStorageCleanupPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1806BBC38 == 1 )
    return 1;
  if ( dword_1806BBC38 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_1806BBC38 = 2 - (v1 != 0);
  return result;
}
