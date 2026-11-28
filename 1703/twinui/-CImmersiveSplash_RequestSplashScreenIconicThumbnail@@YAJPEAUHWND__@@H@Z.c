/*
 * XREFs of ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z @ 0x180448708
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__&___ptr64_::Run @ 0x180291B10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__-___ptr64.c)
 * Callees:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180038268 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     wil::ResultFromException__lambda_39f21a691833c7decb250beae2b680cb___ @ 0x180448570 (wil--ResultFromException__lambda_39f21a691833c7decb250beae2b680cb___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveSplash_RequestSplashScreenIconicThumbnail(HWND__ *hwndTarget, int nWidth)
{
  int ImmersiveAppIdFromWindow; // ebx
  CImmersiveSplash_RequestSplashScreenIconicThumbnail::__l5::<lambda_39f21a691833c7decb250beae2b680cb> functor; // [rsp+28h] [rbp-18h] BYREF
  HWND__ *hwnd; // [rsp+50h] [rbp+10h] BYREF
  int v6; // [rsp+58h] [rbp+18h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszAppId; // [rsp+60h] [rbp+20h] BYREF

  v6 = nWidth;
  hwnd = hwndTarget;
  spszAppId._psz = 0LL;
  CoTaskMemFree(0LL);
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(hwnd, &spszAppId._psz);
  if ( ImmersiveAppIdFromWindow >= 0 )
  {
    functor.spszAppId = &spszAppId;
    functor.nWidth = &v6;
    functor.hwndTarget = &hwnd;
    ImmersiveAppIdFromWindow = wil::ResultFromException__lambda_39f21a691833c7decb250beae2b680cb___(&functor);
  }
  CoTaskMemFree(spszAppId._psz);
  return (unsigned int)ImmersiveAppIdFromWindow;
}
