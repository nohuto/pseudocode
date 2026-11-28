/*
 * XREFs of IsSetSecurityInfoPresent @ 0x18007BD50
 * Callers:
 *     BasepCopySecurityInformation @ 0x1800473F4 (BasepCopySecurityInformation.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C5A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSetSecurityInfoPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801C0B18 == 1 )
    return 1;
  if ( dword_1801C0B18 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801C0B18 = 2 - (v1 != 0);
  return result;
}
