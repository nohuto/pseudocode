/*
 * XREFs of IsDsWriteNgcKeyWWorkerPresent @ 0x18007BCF8
 * Callers:
 *     DsFreeNgcKey @ 0x18009AF50 (DsFreeNgcKey.c)
 *     DsReadNgcKeyW @ 0x18009B0A0 (DsReadNgcKeyW.c)
 *     DsWriteNgcKeyW @ 0x18009B150 (DsWriteNgcKeyW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C860 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsWriteNgcKeyWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801F1B3C == 1 )
    return 1;
  if ( dword_1801F1B3C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801F1B3C = 2 - (v1 != 0);
  return result;
}
