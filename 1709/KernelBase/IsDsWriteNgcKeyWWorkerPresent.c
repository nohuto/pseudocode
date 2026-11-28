/*
 * XREFs of IsDsWriteNgcKeyWWorkerPresent @ 0x18008519C
 * Callers:
 *     DsFreeNgcKey @ 0x1800ADF40 (DsFreeNgcKey.c)
 *     DsReadNgcKeyW @ 0x1800AE090 (DsReadNgcKeyW.c)
 *     DsWriteNgcKeyW @ 0x1800AE140 (DsWriteNgcKeyW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180085C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsWriteNgcKeyWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180231EEC == 1 )
    return 1;
  if ( dword_180231EEC == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_180231EEC = 2 - (v1 != 0);
  return result;
}
