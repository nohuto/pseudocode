/*
 * XREFs of ?OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x180472030
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z @ 0x18002A424 (-CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x180471910 (-Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall ComponentUIHostedActivationManager::OnActivationBegin(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  int SplashScreenTimer; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  _QWORD *v9; // rsi
  __int64 v10; // r8
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  SplashScreenTimer = ComponentUIHostedActivationManager::Initialize(
                        (ComponentUIHostedActivationManager *)a1,
                        *(const unsigned __int16 **)(a1 + 264),
                        0LL);
  v6 = SplashScreenTimer;
  if ( SplashScreenTimer < 0 )
  {
    v7 = 523LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)SplashScreenTimer);
    return v6;
  }
  v9 = (_QWORD *)(a1 + 328);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 328));
  SplashScreenTimer = CreateSplashScreenTimer((struct ISplashScreenTimer **)(a1 + 328));
  v6 = SplashScreenTimer;
  if ( SplashScreenTimer < 0 )
  {
    v7 = 524LL;
    goto LABEL_3;
  }
  if ( a1 == 40 )
    v10 = 0LL;
  else
    v10 = a1 + 40;
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v9 + 24LL))(
          *v9,
          a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 40) >> 64),
          v10);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 525LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v9 + 40LL))(*v9, 0LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 526LL;
    goto LABEL_11;
  }
  return 0LL;
}
