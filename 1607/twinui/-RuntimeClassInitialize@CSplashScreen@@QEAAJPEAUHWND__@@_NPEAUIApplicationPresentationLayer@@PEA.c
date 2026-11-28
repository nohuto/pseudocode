/*
 * XREFs of ?RuntimeClassInitialize@CSplashScreen@@QEAAJPEAUHWND__@@_NPEAUIApplicationPresentationLayer@@PEAUIInspectable@@@Z @ 0x1800B65A0
 * Callers:
 *     ??$MakeAndInitialize@VCSplashScreen@@V1@AEAPEAUHWND__@@AEA_NPEAUIApplicationPresentationLayer@@PEAUIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAVCSplashScreen@@AEAPEAUHWND__@@AEA_N$$QEAPEAUIApplicationPresentationLayer@@$$QEAPEAUIInspectable@@@Z @ 0x1800B3F4C (--$MakeAndInitialize@VCSplashScreen@@V1@AEAPEAUHWND__@@AEA_NPEAUIApplicationPresentationLayer@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationPresentationLayer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B5A00 (-InternalRelease@-$ComPtr@UIApplicationPresentationLayer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800B5A38 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSplashScreen::RuntimeClassInitialize(
        CSplashScreen *this,
        HWND a2,
        char a3,
        struct IApplicationPresentationLayer *a4,
        struct IInspectable *a5)
{
  __int64 *v8; // rax
  __int64 *v10; // [rsp+30h] [rbp+8h] BYREF

  *((_QWORD *)this + 17) = a2;
  if ( *((struct IApplicationPresentationLayer **)this + 14) != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(struct IApplicationPresentationLayer *))(*(_QWORD *)a4 + 8LL))(a4);
    v10 = (__int64 *)*((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = a4;
    Microsoft::WRL::ComPtr<IApplicationPresentationLayer>::InternalRelease((__int64 *)&v10);
  }
  *((_BYTE *)this + 160) = a3;
  v10 = (__int64 *)((char *)this + 152);
  v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v10);
  return Microsoft::WRL::AsWeak<IInspectable>(a5, v8);
}
