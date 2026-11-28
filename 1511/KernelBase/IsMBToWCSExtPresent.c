/*
 * XREFs of IsMBToWCSExtPresent @ 0x18007A890
 * Callers:
 *     CharNextA @ 0x18000D160 (CharNextA.c)
 *     CharUpperBuffA @ 0x18000FDE0 (CharUpperBuffA.c)
 *     IS_DBCS_ENABLED @ 0x180062FA8 (IS_DBCS_ENABLED.c)
 *     CharLowerBuffA @ 0x180062FD0 (CharLowerBuffA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C5A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsMBToWCSExtPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801C0A68 == 1 )
    return 1;
  if ( dword_1801C0A68 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801C0A68 = 2 - (v1 != 0);
  return result;
}
