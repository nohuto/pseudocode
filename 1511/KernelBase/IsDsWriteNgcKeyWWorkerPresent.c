/*
 * XREFs of IsDsWriteNgcKeyWWorkerPresent @ 0x18007B9A4
 * Callers:
 *     DsReadNgcKeyW @ 0x1800073C0 (DsReadNgcKeyW.c)
 *     DsFreeNgcKey @ 0x18009C4D0 (DsFreeNgcKey.c)
 *     DsWriteNgcKeyW @ 0x18009C500 (DsWriteNgcKeyW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C5A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsWriteNgcKeyWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801C0AF4 == 1 )
    return 1;
  if ( dword_1801C0AF4 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801C0AF4 = 2 - (v1 != 0);
  return result;
}
