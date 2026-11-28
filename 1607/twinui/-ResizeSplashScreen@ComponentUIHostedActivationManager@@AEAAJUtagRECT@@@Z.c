/*
 * XREFs of ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z @ 0x180472374
 * Callers:
 *     ?LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x180471F00 (-LoadImageW@ComponentUIHostedActivationManager@@UEAAJXZ.c)
 *     ?OnViewSizeChange@ComponentUIHostedActivationManager@@UEAAJUtagRECT@@@Z @ 0x180472210 (-OnViewSizeChange@ComponentUIHostedActivationManager@@UEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ResultFromException@V_lambda_d6d5f9e8e845c8534ca5640572946aae_@@@wil@@YAJ$$QEAV_lambda_d6d5f9e8e845c8534ca5640572946aae_@@@Z @ 0x18046F264 (--$ResultFromException@V_lambda_d6d5f9e8e845c8534ca5640572946aae_@@@wil@@YAJ$$QEAV_lambda_d6d5f9.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::ResizeSplashScreen(
        ComponentUIHostedActivationManager *this,
        struct tagRECT *a2)
{
  unsigned int v2; // eax
  __m128i v3; // xmm0
  LONG v4; // eax
  int v5; // eax
  unsigned int v6; // ebx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int32 v10; // [rsp+40h] [rbp+8h] BYREF
  float v11; // [rsp+44h] [rbp+Ch]

  v2 = a2->right - a2->left;
  v8[0] = this;
  v3 = _mm_cvtsi32_si128(v2);
  v4 = a2->bottom - a2->top;
  v10 = _mm_cvtepi32_ps(v3).m128_u32[0];
  v8[1] = &v10;
  v11 = (float)v4;
  v5 = wil::ResultFromException<_lambda_d6d5f9e8e845c8534ca5640572946aae_>(v8);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x297,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
