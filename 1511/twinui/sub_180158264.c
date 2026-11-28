/*
 * XREFs of sub_180158264 @ 0x180158264
 * Callers:
 *     sub_1805C69B0 @ 0x1805C69B0 (sub_1805C69B0.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x180156740 (ApiSetQueryApiSetPresence.c)
 */

char sub_180158264()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18075F1B8 == 1 )
    return 1;
  if ( dword_18075F1B8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence((__int64)L"DF", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18075F1B8 = 2 - (v1 != 0);
  return result;
}
