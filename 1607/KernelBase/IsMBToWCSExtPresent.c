/*
 * XREFs of IsMBToWCSExtPresent @ 0x18007AAA0
 * Callers:
 *     CharNextA @ 0x180034BE0 (CharNextA.c)
 *     CharUpperBuffA @ 0x180060110 (CharUpperBuffA.c)
 *     IS_DBCS_ENABLED @ 0x180065218 (IS_DBCS_ENABLED.c)
 *     CharLowerBuffA @ 0x180065240 (CharLowerBuffA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C860 (ApiSetQueryApiSetPresence_0.c)
 */

char IsMBToWCSExtPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801F1AA8 == 1 )
    return 1;
  if ( dword_1801F1AA8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801F1AA8 = 2 - (v1 != 0);
  return result;
}
