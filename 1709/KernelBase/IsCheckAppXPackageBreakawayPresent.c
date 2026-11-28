/*
 * XREFs of IsCheckAppXPackageBreakawayPresent @ 0x180085C44
 * Callers:
 *     CreateProcessInternalW @ 0x18000EC40 (CreateProcessInternalW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180085C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsCheckAppXPackageBreakawayPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180231F48 == 1 )
    return 1;
  if ( dword_180231F48 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"DF", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180231F48 = 2 - (v1 != 0);
  return result;
}
