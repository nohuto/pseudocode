/*
 * XREFs of IsTriggerStorageCleanupPresent @ 0x18010B728
 * Callers:
 *     _lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce_::operator() @ 0x180200FB4 (_lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce_--operator().c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18010BAE0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsTriggerStorageCleanupPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1805F0400 == 1 )
    return 1;
  if ( dword_1805F0400 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_1805F0400 = 2 - (v1 != 0);
  return result;
}
