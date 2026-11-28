/*
 * XREFs of IsInitiateShutdownWPresent @ 0x14002AA74
 * Callers:
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140027880 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14002C150 (ApiSetQueryApiSetPresence_0.c)
 */

char IsInitiateShutdownWPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_140079380 == 1 )
    return 1;
  if ( dword_140079380 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_140079380 = 2 - (v1 != 0);
  return result;
}
