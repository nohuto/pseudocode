/*
 * XREFs of IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18008514C
 * Callers:
 *     DsBindWithSpnExW @ 0x1800ADDB0 (DsBindWithSpnExW.c)
 *     DsCrackNamesW @ 0x1800ADE30 (DsCrackNamesW.c)
 *     DsFreeDomainControllerInfoW @ 0x1800ADEC0 (DsFreeDomainControllerInfoW.c)
 *     DsFreeNameResultW @ 0x1800ADF10 (DsFreeNameResultW.c)
 *     DsFreePasswordCredentials @ 0x1800ADF70 (DsFreePasswordCredentials.c)
 *     DsGetDomainControllerInfoW @ 0x1800ADFA0 (DsGetDomainControllerInfoW.c)
 *     DsMakePasswordCredentialsW @ 0x1800AE020 (DsMakePasswordCredentialsW.c)
 *     DsUnBindW @ 0x1800AE100 (DsUnBindW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180085C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsFreeDomainControllerInfoWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180231EE8 == 1 )
    return 1;
  if ( dword_180231EE8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_180231EE8 = 2 - (v1 != 0);
  return result;
}
