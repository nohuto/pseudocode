/*
 * XREFs of sub_1801581B0 @ 0x1801581B0
 * Callers:
 *     sub_180580558 @ 0x180580558 (sub_180580558.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x180156740 (ApiSetQueryApiSetPresence.c)
 */

char sub_1801581B0()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18075F1B4 == 1 )
    return 1;
  if ( dword_18075F1B4 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence((__int64)L"JL", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18075F1B4 = 2 - (v1 != 0);
  return result;
}
