/*
 * XREFs of ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x18059D6D4
 * Callers:
 *     ??$ResultFromException@V_lambda_5b4c0ad03b801176d8d342e5c35c4dd7_@@@wil@@YAJ$$QEAV_lambda_5b4c0ad03b801176d8d342e5c35c4dd7_@@@Z @ 0x18046F158 (--$ResultFromException@V_lambda_5b4c0ad03b801176d8d342e5c35c4dd7_@@@wil@@YAJ$$QEAV_lambda_5b4c0a.c)
 *     ?Run@?$functor_wrapper_void@V_lambda_5b4c0ad03b801176d8d342e5c35c4dd7_@@@details@wil@@UEAAJXZ @ 0x1804723F0 (-Run@-$functor_wrapper_void@V_lambda_5b4c0ad03b801176d8d342e5c35c4dd7_@@@details@wil@@UEAAJXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ??4?$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9C58 (--4-$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x1803BF964 (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x18040DD64 (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x18059CDD0 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevic.c)
 *     ??$WrapWithTask@V_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@Z @ 0x18059D048 (--$WrapWithTask@V_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x18059DB84 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual(
        SplashScreen::CSplashScreenDCompVisual *this,
        RTL_SRWLOCK *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v7; // rbx
  __int64 v8; // rdi
  int v9; // eax
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  int v16; // eax
  unsigned int v17; // ebx
  __int64 *v18; // rax
  HRESULT v19; // ebx
  int v20; // eax
  char *v22; // [rsp+38h] [rbp-39h] BYREF
  __int64 v23; // [rsp+40h] [rbp-31h] BYREF
  __int64 v24; // [rsp+48h] [rbp-29h] BYREF
  __int64 v25; // [rsp+50h] [rbp-21h] BYREF
  RTL_SRWLOCK *v26[3]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v27[32]; // [rsp+70h] [rbp-1h] BYREF
  SplashScreen::CSplashScreenDCompVisual *v28; // [rsp+90h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v26[1] = (RTL_SRWLOCK *)-2LL;
  v26[2] = a2;
  *a4 = 0LL;
  v25 = 0LL;
  v7 = *((_QWORD *)this + 11);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
  v8 = *((_QWORD *)this + 6);
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  LOBYTE(v22) = BYTE2(v9);
  BYTE1(v22) = BYTE1(v9);
  BYTE2(v22) = v9;
  BYTE3(v22) = HIBYTE(v9);
  v10 = DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDevice>(v8, BYTE1(v9), (int)v22, &v25);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x48,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  v23 = 0LL;
  v11 = *((_QWORD *)this + 6);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
  v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 56LL))(v11, &v23);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4C,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 120LL))(v23, v25);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4D,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v13);
    __debugbreak();
  }
  v24 = 0LL;
  v14 = *((_QWORD *)this + 6);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
  v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 56LL))(v14, &v24);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v15);
    __debugbreak();
  }
  v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v24 + 128LL))(v24, v23, 1LL);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x54,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v16);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 160, (__int64)v26);
  Microsoft::WRL::ComPtr<IDCompositionVisual>::operator=((__int64 *)this + 7, &v24);
  Microsoft::WRL::ComPtr<IDCompositionVisual>::operator=((__int64 *)this + 8, &v23);
  SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(this);
  std::function<void (void)>::function<void (void)>((__int64)v27, (__int64)a2);
  v28 = this;
  v17 = *((_DWORD *)this + 38);
  v18 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_>(&v22, (__int64)v27);
  v19 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v17, 0, *v18, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v22);
  if ( v19 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x65,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v19);
  std::function<void (void)>::~function<void (void)>((__int64)v27);
  v20 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))this + 7))(
          *((_QWORD *)this + 7),
          &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
          a4);
  if ( v20 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x67,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\lib\\splashscreendcompvisual.cpp",
      (const char *)(unsigned int)v20);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v26);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
  return std::function<void (void)>::~function<void (void)>((__int64)a2);
}
