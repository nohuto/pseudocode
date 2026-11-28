/*
 * XREFs of IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18007B950
 * Callers:
 *     DsMakePasswordCredentialsW @ 0x180007050 (DsMakePasswordCredentialsW.c)
 *     DsFreePasswordCredentials @ 0x180007420 (DsFreePasswordCredentials.c)
 *     DsBindWithSpnExW @ 0x18006F0D0 (DsBindWithSpnExW.c)
 *     DsCrackNamesW @ 0x18006F350 (DsCrackNamesW.c)
 *     DsUnBindW @ 0x18006FCA0 (DsUnBindW.c)
 *     DsFreeNameResultW @ 0x1800700F0 (DsFreeNameResultW.c)
 *     DsGetDomainControllerInfoW @ 0x1800771F0 (DsGetDomainControllerInfoW.c)
 *     DsFreeDomainControllerInfoW @ 0x1800772E0 (DsFreeDomainControllerInfoW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C5A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsFreeDomainControllerInfoWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801C0AF0 == 1 )
    return 1;
  if ( dword_1801C0AF0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801C0AF0 = 2 - (v1 != 0);
  return result;
}
