/*
 * XREFs of IsNAVShutdownPresent @ 0x1801D7798
 * Callers:
 *     ?Shutdown@ViewManagerBridge@@UEAAXXZ @ 0x180548170 (-Shutdown@ViewManagerBridge@@UEAAXXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1801D7220 (ApiSetQueryApiSetPresence_0.c)
 */

char IsNAVShutdownPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180780D70 == 1 )
    return 1;
  if ( dword_180780D70 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"HJ", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180780D70 = 2 - (v1 != 0);
  return result;
}
