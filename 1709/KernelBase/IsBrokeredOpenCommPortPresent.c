/*
 * XREFs of IsBrokeredOpenCommPortPresent @ 0x1800864BC
 * Callers:
 *     OpenCommPort @ 0x1800E3F00 (OpenCommPort.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180085C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBrokeredOpenCommPortPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180231FCC == 1 )
    return 1;
  if ( dword_180231FCC == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"JL", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180231FCC = 2 - (v1 != 0);
  return result;
}
