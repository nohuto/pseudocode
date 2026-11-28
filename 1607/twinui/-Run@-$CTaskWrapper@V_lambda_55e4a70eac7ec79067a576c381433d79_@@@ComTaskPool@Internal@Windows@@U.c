/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18002A620
 * Callers:
 *     <none>
 * Callees:
 *     ??$ResultFromException@V_lambda_615991d0914bab868e5e9e4eea663edf_@@@wil@@YAJ$$QEAV_lambda_615991d0914bab868e5e9e4eea663edf_@@@Z @ 0x18002A228 (--$ResultFromException@V_lambda_615991d0914bab868e5e9e4eea663edf_@@@wil@@YAJ$$QEAV_lambda_615991.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ @ 0x18002BFE0 (-InternalRelease@-$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_55e4a70eac7ec79067a576c381433d79_>::Run(
        __int64 a1)
{
  __int64 *v1; // rbx
  __int64 *v3[4]; // [rsp+28h] [rbp-20h] BYREF
  void *v4; // [rsp+50h] [rbp+8h] BYREF

  v1 = (__int64 *)(a1 + 16);
  v4 = 0LL;
  Microsoft::WRL::ComPtr<ISplashScreenUI>::InternalRelease(&v4);
  if ( (int)AgileGitPtr::CopyLocal((AgileGitPtr *)(v1[3] + 16), &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f, &v4) >= 0 )
  {
    v3[0] = (__int64 *)&v4;
    v3[1] = v1;
    v3[2] = v1 + 2;
    wil::ResultFromException<_lambda_615991d0914bab868e5e9e4eea663edf_>(v3);
  }
  return Microsoft::WRL::ComPtr<ISplashScreenUI>::InternalRelease(&v4);
}
