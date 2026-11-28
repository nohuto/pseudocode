/*
 * XREFs of ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x18002B020
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z @ 0x18002A424 (-CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ @ 0x18002BFE0 (-InternalRelease@-$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ResultFromException@V_lambda_423ce51c70ee3b0311b3e8766d86922b_@@@wil@@YAJ$$QEAV_lambda_423ce51c70ee3b0311b3e8766d86922b_@@@Z @ 0x18051B9A8 (--$ResultFromException@V_lambda_423ce51c70ee3b0311b3e8766d86922b_@@@wil@@YAJ$$QEAV_lambda_423ce5.c)
 */

__int64 __fastcall CHostedApplicationActivationManager::OnActivationBegin(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4)
{
  _QWORD *v4; // rsi
  __int64 result; // rax
  _QWORD *v8; // rbx
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  _QWORD *v11; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v12[5]; // [rsp+38h] [rbp-28h] BYREF
  char v13; // [rsp+80h] [rbp+20h] BYREF
  int v14; // [rsp+98h] [rbp+38h] BYREF

  *a4 = 0LL;
  v4 = (_QWORD *)(a1 + 184);
  Microsoft::WRL::ComPtr<ISplashScreenUI>::InternalRelease(a1 + 184);
  v14 = *(_DWORD *)(a1 + 140);
  v9 = *(_QWORD *)(a1 + 192);
  v10 = *(_QWORD *)(a1 + 112);
  v12[0] = &v9;
  v12[1] = &v10;
  v12[2] = &v14;
  v12[3] = &v13;
  v11 = v4;
  v13 = 0;
  *v4 = 0LL;
  v12[4] = &v11;
  result = wil::ResultFromException<_lambda_423ce51c70ee3b0311b3e8766d86922b_>(v12);
  if ( (int)result >= 0 )
  {
    v8 = (_QWORD *)(a1 + 168);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 168);
    result = CreateSplashScreenTimer((struct ISplashScreenTimer **)(a1 + 168));
    if ( (int)result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v8 + 24LL))(
                 *v8,
                 a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 48) >> 64),
                 *v4);
      if ( (int)result >= 0 )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v8 + 40LL))(*v8, a3);
    }
  }
  return result;
}
