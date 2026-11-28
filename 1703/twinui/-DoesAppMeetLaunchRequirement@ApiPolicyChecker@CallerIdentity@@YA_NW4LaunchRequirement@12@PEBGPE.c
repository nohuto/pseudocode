/*
 * XREFs of ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x1804C6F20
 * Callers:
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1801CF02C (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x1804C7468 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 * Callees:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180038268 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationViewByAppID__lambda_3211724b24d58107645aebd670893ef0___ @ 0x1804C6C60 (CallerIdentity--ApiPolicyChecker--_ForEachApplicationViewByAppID__lambda_3211724b24d58107645aebd.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1804C70F8 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1804C723C (-IsApplicationInteractive@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 */

char __fastcall CallerIdentity::ApiPolicyChecker::DoesAppMeetLaunchRequirement(
        CallerIdentity::ApiPolicyChecker::LaunchRequirement launchRequirement,
        const wchar_t *pszAppId,
        HWND hwndForeground)
{
  bool v3; // bl
  int v6; // ecx
  int v7; // ecx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppIdWindow; // [rsp+30h] [rbp-20h] BYREF
  int fDebugged; // [rsp+70h] [rbp+20h] BYREF
  CallerIdentity::ApiPolicyChecker::_IsApplicationInShellSwitchers::__l2::<lambda_3211724b24d58107645aebd670893ef0> func; // [rsp+88h] [rbp+38h] BYREF

  v3 = 0;
  if ( launchRequirement == RequiresDebugger )
  {
LABEL_14:
    CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(pszAppId, &fDebugged);
    return fDebugged != 0;
  }
  v6 = launchRequirement - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
        return v3;
      fDebugged = 0;
      func.pfInSwitchers = &fDebugged;
      CallerIdentity::ApiPolicyChecker::_ForEachApplicationViewByAppID__lambda_3211724b24d58107645aebd670893ef0___(
        pszAppId,
        &func);
      if ( fDebugged )
        return 1;
    }
    CallerIdentity::ApiPolicyChecker::IsApplicationInteractive(pszAppId, &fDebugged);
    if ( fDebugged )
      return 1;
    v3 = 0;
  }
  do
  {
    if ( !hwndForeground )
      break;
    memset(&spszAppIdWindow, 0, sizeof(spszAppIdWindow));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppIdWindow);
    spszAppIdWindow._cchStringData = -1LL;
    spszAppIdWindow._cchStringDataCapacity = -1LL;
    if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(hwndForeground, &spszAppIdWindow._pszStringData) >= 0 )
      v3 = CompareStringOrdinal(pszAppId, -1, spszAppIdWindow._pszStringData, -1, 1) == 2;
    hwndForeground = GetWindow(hwndForeground, 4u);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppIdWindow);
  }
  while ( !v3 );
  if ( !v3 )
    goto LABEL_14;
  return v3;
}
