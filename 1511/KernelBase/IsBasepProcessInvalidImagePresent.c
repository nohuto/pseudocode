/*
 * XREFs of IsBasepProcessInvalidImagePresent @ 0x18007C9E4
 * Callers:
 *     CreateProcessInternalW @ 0x18003D060 (CreateProcessInternalW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C5A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepProcessInvalidImagePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801C0B60 == 1 )
    return 1;
  if ( dword_1801C0B60 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"TV", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1801C0B60 = 2 - (v1 != 0);
  return result;
}
