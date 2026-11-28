/*
 * XREFs of ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x1801504D4
 * Callers:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x1801503F8 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     ?ActivateApplicationForLaunchWithSplashScreen@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@@Z @ 0x1802851E8 (-ActivateApplicationForLaunchWithSplashScreen@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashSc.c)
 * Callees:
 *     ??4?$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAAAEAV012@PEAUISplashScreen@@@Z @ 0x18002D1D8 (--4-$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAAAEAV012@PEAUISplashScreen@@@Z.c)
 *     ??$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x1800DB908 (--$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFactory.c)
 *     ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x1800DDF00 (-Release@CImmersiveWindowFactory@@UEAAKXZ.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x1801528E0 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _ActivateApplicationForLaunchHelper(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 *v8; // rbx
  __int64 *v13; // rax
  volatile int *v14; // rdx
  CImmersiveWindowFactory *v15; // rcx
  unsigned int v16; // edi
  void (*v18)(void); // rax
  __int64 (__fastcall *v19)(CImmersiveWindowFactory *, volatile int *); // rax
  CImmersiveWindowFactory *v20; // [rsp+40h] [rbp-28h] BYREF
  char v21; // [rsp+48h] [rbp-20h] BYREF

  v8 = 0LL;
  if ( (a5 & 0x10001) != 0 )
  {
LABEL_8:
    v16 = _ActivateApplicationForLaunchHelperWithWindowFactory(a1, a2, a3, a4, a5, a7, v8, a8, v20);
    goto LABEL_9;
  }
  v13 = Microsoft::WRL::Details::Make<CImmersiveWindowFactory>((__int64 *)&v20);
  if ( &v21 != (char *)v13 )
  {
    v8 = (__int64 *)*v13;
    *v13 = 0LL;
  }
  v15 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    v18 = *(void (**)(void))(*(_QWORD *)v15 + 16LL);
    if ( (char *)v18 == (char *)CImmersiveWindowFactory::Release )
      CImmersiveWindowFactory::Release(v15, v14);
    else
      v18();
  }
  if ( v8 )
  {
    if ( a6 )
      Microsoft::WRL::ComPtr<ISplashScreen>::operator=(v8 + 16, a6);
    goto LABEL_8;
  }
  v16 = -2147024882;
LABEL_9:
  if ( v8 )
  {
    v19 = *(__int64 (__fastcall **)(CImmersiveWindowFactory *, volatile int *))(*v8 + 16);
    if ( v19 == CImmersiveWindowFactory::Release )
      CImmersiveWindowFactory::Release((CImmersiveWindowFactory *)v8, v14);
    else
      ((void (__fastcall *)(__int64 *))v19)(v8);
  }
  return v16;
}
