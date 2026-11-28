/*
 * XREFs of sub_180156904 @ 0x180156904
 * Callers:
 *     sub_1800C0F20 @ 0x1800C0F20 (sub_1800C0F20.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x180156740 (ApiSetQueryApiSetPresence.c)
 */

char sub_180156904()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18075F100 == 1 )
    return 1;
  if ( dword_18075F100 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence((__int64)L"68", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18075F100 = 2 - (v1 != 0);
  return result;
}
