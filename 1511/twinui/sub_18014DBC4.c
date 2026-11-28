/*
 * XREFs of sub_18014DBC4 @ 0x18014DBC4
 * Callers:
 *     sub_18035C5E0 @ 0x18035C5E0 (sub_18035C5E0.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x180156740 (ApiSetQueryApiSetPresence.c)
 */

char sub_18014DBC4()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18075EFA0 == 1 )
    return 1;
  if ( dword_18075EFA0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_18075EFA0 = 2 - (v1 != 0);
  return result;
}
