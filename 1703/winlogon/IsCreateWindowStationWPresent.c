/*
 * XREFs of IsCreateWindowStationWPresent @ 0x14002CA54
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14002D2D0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsCreateWindowStationWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400967C0 == 1 )
    return 1;
  if ( dword_1400967C0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"LN", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400967C0 = 2 - (v1 != 0);
  return result;
}
