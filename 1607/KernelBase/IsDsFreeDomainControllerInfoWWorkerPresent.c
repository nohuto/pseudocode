/*
 * XREFs of IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18007BCA4
 * Callers:
 *     DsBindWithSpnExW @ 0x18009ADC0 (DsBindWithSpnExW.c)
 *     DsCrackNamesW @ 0x18009AE40 (DsCrackNamesW.c)
 *     DsFreeDomainControllerInfoW @ 0x18009AED0 (DsFreeDomainControllerInfoW.c)
 *     DsFreeNameResultW @ 0x18009AF20 (DsFreeNameResultW.c)
 *     DsFreePasswordCredentials @ 0x18009AF80 (DsFreePasswordCredentials.c)
 *     DsGetDomainControllerInfoW @ 0x18009AFB0 (DsGetDomainControllerInfoW.c)
 *     DsMakePasswordCredentialsW @ 0x18009B030 (DsMakePasswordCredentialsW.c)
 *     DsUnBindW @ 0x18009B110 (DsUnBindW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C860 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsFreeDomainControllerInfoWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801F1B38 == 1 )
    return 1;
  if ( dword_1801F1B38 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801F1B38 = 2 - (v1 != 0);
  return result;
}
