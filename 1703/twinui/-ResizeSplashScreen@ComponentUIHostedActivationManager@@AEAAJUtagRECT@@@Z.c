/*
 * XREFs of ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z @ 0x18038CF30
 * Callers:
 *     ?LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x18038CB20 (-LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ.c)
 *     ?OnViewSizeChange@ComponentUIHostedActivationManager@@UEAAJUtagRECT@@@Z @ 0x18038CDF0 (-OnViewSizeChange@ComponentUIHostedActivationManager@@UEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___ @ 0x180389E0C (wil--ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::ResizeSplashScreen(
        ComponentUIHostedActivationManager *this,
        const tagRECT *rect)
{
  unsigned int v2; // eax
  __m128i v3; // xmm0
  int v4; // eax
  HRESULT v5; // eax
  unsigned int v6; // ebx
  ComponentUIHostedActivationManager::ResizeSplashScreen::__l4::<lambda_d6d5f9e8e845c8534ca5640572946aae> v8; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  Windows::Foundation::Size splashScreenSize; // [rsp+40h] [rbp+8h] BYREF

  v2 = rect->right - rect->left;
  v8.__this = this;
  v3 = _mm_cvtsi32_si128(v2);
  v4 = rect->bottom - rect->top;
  LODWORD(splashScreenSize.Width) = _mm_cvtepi32_ps(v3).m128_u32[0];
  v8.splashScreenSize = &splashScreenSize;
  splashScreenSize.Height = (float)v4;
  v5 = wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___(&v8);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x298u,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    v5);
  return v6;
}
