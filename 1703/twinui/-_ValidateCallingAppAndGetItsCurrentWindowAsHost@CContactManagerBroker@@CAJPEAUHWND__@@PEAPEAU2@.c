/*
 * XREFs of ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x18022F1DC
 * Callers:
 *     ?IsShowContactCardSupported@CContactManagerBroker@@UEAAJPEAE@Z @ 0x18022E460 (-IsShowContactCardSupported@CContactManagerBroker@@UEAAJPEAE@Z.c)
 *     ?ShowContactCard@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardDelayedDataLoader@345@@Z @ 0x18022E850 (-ShowContactCard@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@U.c)
 * Callees:
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x1804C7510 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1804C79B8 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CContactManagerBroker::_ValidateCallingAppAndGetItsCurrentWindowAsHost(
        HWND__ *hwndSource,
        HWND__ **pHwndHost)
{
  unsigned int v2; // ebx
  HWND__ *phwnd; // [rsp+30h] [rbp+8h] BYREF

  phwnd = hwndSource;
  v2 = 0;
  *pHwndHost = 0LL;
  if ( !hwndSource )
  {
    if ( CallerIdentity::GetCoreWindowHandleForCallingThread(&phwnd) < 0 )
      return 2147549454LL;
    hwndSource = phwnd;
  }
  if ( CallerIdentity::ApiPolicyChecker::ValidateCallingAppAndGetItsCurrentWindowForFlow(hwndSource, 1, pHwndHost) < 0 )
    return (unsigned int)-2147024891;
  return v2;
}
