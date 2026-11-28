/*
 * XREFs of ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z @ 0x180490550
 * Callers:
 *     ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x1802CE7D0 (-GetCallerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x18000AF48 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800606EC (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     CoTaskMemFree_0 @ 0x1800EF04B (CoTaskMemFree_0.c)
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_02d3140264a3c41b7f704b54728bb977___ @ 0x18048FC60 (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_02d3140264a3c41b7f704b54728.c)
 *     ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x180490AEC (-_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsCallingProcessForeground(int *pfForeground)
{
  int CallingProcessAppId; // edi
  wchar_t *v3; // rsi
  HWND ForegroundWindow; // rax
  HWND v5; // rbp
  CallerIdentity::ApiPolicyChecker::IsApplicationForeground::__l2::<lambda_02d3140264a3c41b7f704b54728bb977> func; // [rsp+30h] [rbp-18h] BYREF
  wchar_t *pszForegroundWindowAppId; // [rsp+50h] [rbp+8h] BYREF

  *pfForeground = 0;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&pszForegroundWindowAppId);
  if ( CallingProcessAppId >= 0 )
  {
    v3 = pszForegroundWindowAppId;
    *pfForeground = 0;
    func.pszAppId = v3;
    func.pfForeground = pfForeground;
    CallingProcessAppId = CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_02d3140264a3c41b7f704b54728bb977___(
                            v3,
                            (IImmersiveApplication *)&func);
    if ( CallingProcessAppId < 0 || !*pfForeground )
    {
      ForegroundWindow = GetForegroundWindow();
      v5 = ForegroundWindow;
      if ( ForegroundWindow )
      {
        CallingProcessAppId = CallerIdentity::ApiPolicyChecker::_IsWindowFromCallingProcess(
                                ForegroundWindow,
                                pfForeground);
        if ( (CallingProcessAppId < 0 || !*pfForeground)
          && (int)CallerIdentity::GetImmersiveAppIdFromWindow(v5, &pszForegroundWindowAppId) >= 0 )
        {
          if ( CompareStringOrdinal(pszForegroundWindowAppId, -1, v3, -1, 1) == 2 )
          {
            *pfForeground = 1;
            CallingProcessAppId = 0;
          }
          CoTaskMemFree_0(pszForegroundWindowAppId);
        }
      }
    }
    CoTaskMemFree_0(v3);
  }
  return (unsigned int)CallingProcessAppId;
}
