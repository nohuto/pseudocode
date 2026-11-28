/*
 * XREFs of sub_180156124 @ 0x180156124
 * Callers:
 *     sub_180595250 @ 0x180595250 (sub_180595250.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x180156740 (ApiSetQueryApiSetPresence.c)
 */

char sub_180156124()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18075F0B8 == 1 )
    return 1;
  if ( dword_18075F0B8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_18075F0B8 = 2 - (v1 != 0);
  return result;
}
