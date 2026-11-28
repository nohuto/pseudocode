/*
 * XREFs of sub_180156220 @ 0x180156220
 * Callers:
 *     sub_180580490 @ 0x180580490 (sub_180580490.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x180156740 (ApiSetQueryApiSetPresence.c)
 */

char sub_180156220()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18075F0C8 == 1 )
    return 1;
  if ( dword_18075F0C8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"LN", &v1) < 0 )
    return 0;
  result = v1;
  dword_18075F0C8 = 2 - (v1 != 0);
  return result;
}
