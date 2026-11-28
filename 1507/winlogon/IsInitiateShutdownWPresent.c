/*
 * XREFs of IsInitiateShutdownWPresent @ 0x1400299B4
 * Callers:
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x14000DEDC (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14002B070 (ApiSetQueryApiSetPresence_0.c)
 */

char IsInitiateShutdownWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400783A0 == 1 )
    return 1;
  if ( dword_1400783A0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1400783A0 = 2 - (v1 != 0);
  return result;
}
