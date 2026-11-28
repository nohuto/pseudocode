/*
 * XREFs of IsSHCoCreateInstanceWorkerPresent @ 0x18007BDC4
 * Callers:
 *     SHCoCreateInstance @ 0x180063BD0 (SHCoCreateInstance.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C860 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSHCoCreateInstanceWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801F1B40 == 1 )
    return 1;
  if ( dword_1801F1B40 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801F1B40 = 2 - (v1 != 0);
  return result;
}
