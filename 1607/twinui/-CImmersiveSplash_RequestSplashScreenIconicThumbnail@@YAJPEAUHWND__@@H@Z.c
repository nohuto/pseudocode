/*
 * XREFs of ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z @ 0x18051C598
 * Callers:
 *     ?Run@?$CTaskWrapper@AEAV_lambda_9c2b2607430c7e9a33ad574bfbea2d3d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180392580 (-Run@-$CTaskWrapper@AEAV_lambda_9c2b2607430c7e9a33ad574bfbea2d3d_@@@ComTaskPool@Internal@Windows.c)
 * Callees:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800FE3F4 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ??$ResultFromException@V_lambda_d263ae014bd0fb7d48d835083c5d271b_@@@wil@@YAJ$$QEAV_lambda_d263ae014bd0fb7d48d835083c5d271b_@@@Z @ 0x18051C400 (--$ResultFromException@V_lambda_d263ae014bd0fb7d48d835083c5d271b_@@@wil@@YAJ$$QEAV_lambda_d263ae.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveSplash_RequestSplashScreenIconicThumbnail(HWND a1, int a2)
{
  unsigned __int16 **v2; // r8
  int ImmersiveAppIdFromWindow; // ebx
  _QWORD v5[3]; // [rsp+28h] [rbp-18h] BYREF
  HWND hWnd; // [rsp+50h] [rbp+10h] BYREF
  int v7; // [rsp+58h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+20h] BYREF

  v7 = a2;
  hWnd = a1;
  pv = 0LL;
  CoTaskMemFree(0LL);
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(hWnd, (LPWSTR *)&pv, v2);
  if ( ImmersiveAppIdFromWindow >= 0 )
  {
    v5[0] = &pv;
    v5[1] = &v7;
    v5[2] = &hWnd;
    ImmersiveAppIdFromWindow = wil::ResultFromException<_lambda_d263ae014bd0fb7d48d835083c5d271b_>((__int64)v5);
  }
  CoTaskMemFree(pv);
  return (unsigned int)ImmersiveAppIdFromWindow;
}
