/*
 * XREFs of sub_180157F2C @ 0x180157F2C
 * Callers:
 *     sub_1805966A8 @ 0x1805966A8 (sub_1805966A8.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x180156740 (ApiSetQueryApiSetPresence.c)
 */

char sub_180157F2C()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18075F19C == 1 )
    return 1;
  if ( dword_18075F19C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence((__int64)L">@", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18075F19C = 2 - (v1 != 0);
  return result;
}
