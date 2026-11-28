/*
 * XREFs of ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z @ 0x180591AB0
 * Callers:
 *     ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x180407444 (-GetCallerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800CDE80 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800FE3F4 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     CoTaskMemFree_0 @ 0x1801CE102 (CoTaskMemFree_0.c)
 *     ??$_ForEachApplicationByAppID@V_lambda_658a3fa816ed063ab2a742e9c2daa15b_@@@ApiPolicyChecker@CallerIdentity@@YAJPEBGAEBV_lambda_658a3fa816ed063ab2a742e9c2daa15b_@@@Z @ 0x1805913C0 (--$_ForEachApplicationByAppID@V_lambda_658a3fa816ed063ab2a742e9c2daa15b_@@@ApiPolicyChecker@Call.c)
 *     ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x180591F48 (-_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsCallingProcessForeground(HWND this, unsigned __int16 **a2)
{
  int CallingProcessAppId; // edi
  struct IUnknown *v4; // rsi
  HWND ForegroundWindow; // rax
  int *v6; // r8
  HWND v7; // rbp
  unsigned __int16 **v8; // r8
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF
  LPCWCH lpString2; // [rsp+50h] [rbp+8h] BYREF

  *(_DWORD *)this = 0;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&lpString2, a2);
  if ( CallingProcessAppId >= 0 )
  {
    v4 = (struct IUnknown *)lpString2;
    *(_DWORD *)this = 0;
    v10[0] = v4;
    v10[1] = this;
    CallingProcessAppId = CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID<_lambda_658a3fa816ed063ab2a742e9c2daa15b_>(
                            v4,
                            (__int64)v10);
    if ( CallingProcessAppId < 0 || !*(_DWORD *)this )
    {
      ForegroundWindow = GetForegroundWindow();
      v7 = ForegroundWindow;
      if ( ForegroundWindow )
      {
        CallingProcessAppId = CallerIdentity::ApiPolicyChecker::_IsWindowFromCallingProcess(ForegroundWindow, this, v6);
        if ( (CallingProcessAppId < 0 || !*(_DWORD *)this)
          && (int)CallerIdentity::GetImmersiveAppIdFromWindow(v7, (LPWSTR *)&lpString2, v8) >= 0 )
        {
          if ( CompareStringOrdinal(lpString2, -1, (LPCWCH)v4, -1, 1) == 2 )
          {
            *(_DWORD *)this = 1;
            CallingProcessAppId = 0;
          }
          CoTaskMemFree_0((LPVOID)lpString2);
        }
      }
    }
    CoTaskMemFree_0(v4);
  }
  return (unsigned int)CallingProcessAppId;
}
