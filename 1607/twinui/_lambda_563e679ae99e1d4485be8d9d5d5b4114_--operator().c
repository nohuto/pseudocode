/*
 * XREFs of _lambda_563e679ae99e1d4485be8d9d5d5b4114_::operator() @ 0x18051BBF8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18051BDF0 (-Run@-$CTaskWrapper@V_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ @ 0x18002BFE0 (-InternalRelease@-$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateSharedBitmap@CSplashScreenUIController@@CAJPEAUHBITMAP__@@PEAPEAUISharedBitmap@@@Z @ 0x1801A52D8 (-s_CreateSharedBitmap@CSplashScreenUIController@@CAJPEAUHBITMAP__@@PEAPEAUISharedBitmap@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A55D0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$Co.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ResultFromException@V_lambda_76b6c22149f3e08314b21333b84530f1_@@@wil@@YAJ$$QEAV_lambda_76b6c22149f3e08314b21333b84530f1_@@@Z @ 0x18051B9F4 (--$ResultFromException@V_lambda_76b6c22149f3e08314b21333b84530f1_@@@wil@@YAJ$$QEAV_lambda_76b6c2.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_563e679ae99e1d4485be8d9d5d5b4114_::operator()(_QWORD *a1)
{
  unsigned int *v2; // rdi
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 *v5; // rax
  _QWORD v6[5]; // [rsp+28h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+20h] BYREF
  __int64 v8; // [rsp+78h] [rbp+28h] BYREF
  HBITMAP ho; // [rsp+80h] [rbp+30h] BYREF

  v6[0] = a1 + 2;
  v6[1] = a1 + 3;
  v2 = (unsigned int *)(a1 + 1);
  v6[2] = a1 + 1;
  v6[3] = &ho;
  result = wil::ResultFromException<_lambda_76b6c22149f3e08314b21333b84530f1_>((__int64)v6);
  if ( (int)result >= 0 )
  {
    v8 = 0LL;
    v4 = *a1;
    v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<ISplashScreenUI>>(&v8);
    if ( (int)AgileGitPtr::CopyLocal((AgileGitPtr *)(v4 + 16), &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f, (void **)v5) >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      if ( (int)CSplashScreenUIController::s_CreateSharedBitmap(ho, &ppv) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD, LPVOID))(*(_QWORD *)v8 + 32LL))(v8, *v2, ppv);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    }
    return Microsoft::WRL::ComPtr<ISplashScreenUI>::InternalRelease(&v8);
  }
  return result;
}
