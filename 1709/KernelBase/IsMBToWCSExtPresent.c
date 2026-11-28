/*
 * XREFs of IsMBToWCSExtPresent @ 0x1800847AC
 * Callers:
 *     CharNextA @ 0x180025EC0 (CharNextA.c)
 *     CharUpperBuffA @ 0x180068B60 (CharUpperBuffA.c)
 *     IS_DBCS_ENABLED @ 0x18006D5A0 (IS_DBCS_ENABLED.c)
 *     CharLowerBuffA @ 0x18006D5D0 (CharLowerBuffA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180085C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsMBToWCSExtPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180231E70 == 1 )
    return 1;
  if ( dword_180231E70 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_180231E70 = 2 - (v1 != 0);
  return result;
}
