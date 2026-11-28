/*
 * XREFs of IsMBToWCSExtPresent @ 0x180086F48
 * Callers:
 *     CharNextA @ 0x180024F90 (CharNextA.c)
 *     CharUpperBuffA @ 0x180027970 (CharUpperBuffA.c)
 *     IS_DBCS_ENABLED @ 0x180067900 (IS_DBCS_ENABLED.c)
 *     CharLowerBuffA @ 0x180067930 (CharLowerBuffA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800883A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsMBToWCSExtPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180218C28 == 1 )
    return 1;
  if ( dword_180218C28 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_180218C28 = 2 - (v1 != 0);
  return result;
}
