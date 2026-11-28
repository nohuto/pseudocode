/*
 * XREFs of IsCreateWindowStationWPresent @ 0x14002A3F4
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14002B070 (ApiSetQueryApiSetPresence_0.c)
 */

char IsCreateWindowStationWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_140078408 == 1 )
    return 1;
  if ( dword_140078408 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"LN", &v1) < 0 )
    return 0;
  result = v1;
  dword_140078408 = 2 - (v1 != 0);
  return result;
}
