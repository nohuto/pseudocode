/*
 * XREFs of IsDsFreeDomainControllerInfoWWorkerPresent @ 0x1800878E8
 * Callers:
 *     DsBindWithSpnExW @ 0x1800AC5A0 (DsBindWithSpnExW.c)
 *     DsCrackNamesW @ 0x1800AC620 (DsCrackNamesW.c)
 *     DsFreeDomainControllerInfoW @ 0x1800AC6B0 (DsFreeDomainControllerInfoW.c)
 *     DsFreeNameResultW @ 0x1800AC700 (DsFreeNameResultW.c)
 *     DsFreePasswordCredentials @ 0x1800AC760 (DsFreePasswordCredentials.c)
 *     DsGetDomainControllerInfoW @ 0x1800AC790 (DsGetDomainControllerInfoW.c)
 *     DsMakePasswordCredentialsW @ 0x1800AC810 (DsMakePasswordCredentialsW.c)
 *     DsUnBindW @ 0x1800AC8F0 (DsUnBindW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800883A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsDsFreeDomainControllerInfoWWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180218CA0 == 1 )
    return 1;
  if ( dword_180218CA0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"^`", &v1) < 0 )
    return 0;
  result = v1;
  dword_180218CA0 = 2 - (v1 != 0);
  return result;
}
