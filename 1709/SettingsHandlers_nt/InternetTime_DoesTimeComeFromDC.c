/*
 * XREFs of InternetTime_DoesTimeComeFromDC @ 0x1801F5E0C
 * Callers:
 *     ?DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D0AF0 (-DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 InternetTime_DoesTimeComeFromDC()
{
  BOOL v0; // ebx
  int v2; // [rsp+40h] [rbp+8h] BYREF
  PDOMAIN_CONTROLLER_INFOW DomainControllerInfo; // [rsp+48h] [rbp+10h] BYREF
  LPVOID Buffer; // [rsp+50h] [rbp+18h] BYREF

  v0 = 0;
  Buffer = 0LL;
  v2 = 0;
  if ( !NetGetJoinInformation(0LL, (LPWSTR *)&Buffer, (PNETSETUP_JOIN_STATUS)&v2) )
  {
    if ( v2 == 3 )
    {
      DomainControllerInfo = 0LL;
      if ( !DsGetDcNameW(0LL, 0LL, 0LL, 0LL, 0x800u, &DomainControllerInfo) )
      {
        v0 = !SHRegGetBoolValueFromHKCUHKLM(
                L"Software\\Microsoft\\Windows\\CurrentVersion\\DateTime",
                L"TestSimulateNoDC");
        NetApiBufferFree(DomainControllerInfo);
      }
    }
    if ( Buffer )
      NetApiBufferFree(Buffer);
  }
  return v0;
}
