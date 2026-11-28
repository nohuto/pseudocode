/*
 * XREFs of IsDsWriteNgcKeyWWorkerPresent @ 0x180087938
 * Callers:
 *     DsFreeNgcKey @ 0x1800AC730 (DsFreeNgcKey.c)
 *     DsReadNgcKeyW @ 0x1800AC880 (DsReadNgcKeyW.c)
 *     DsWriteNgcKeyW @ 0x1800AC930 (DsWriteNgcKeyW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800883A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsWriteNgcKeyWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180218CA4 == 1 )
    return 1;
  if ( dword_180218CA4 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_180218CA4 = 2 - (v1 != 0);
  return result;
}
