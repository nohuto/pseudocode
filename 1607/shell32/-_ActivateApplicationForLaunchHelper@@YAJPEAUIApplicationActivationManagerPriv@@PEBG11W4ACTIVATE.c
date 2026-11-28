/*
 * XREFs of ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x18054E030
 * Callers:
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18054DA28 (-ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x18054D058 (--$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFactory.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18054E0D8 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 */

__int64 _ActivateApplicationForLaunchHelper(__int64 a1, __int64 a2, __int64 a3, ...)
{
  CImmersiveWindowFactory **v5; // rax
  __int64 v6; // rdx
  CImmersiveWindowFactory *v7; // rbx
  CImmersiveWindowFactory *v8; // rcx
  unsigned int v9; // edi
  char v11; // [rsp+58h] [rbp+10h] BYREF
  CImmersiveWindowFactory *v12; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, CImmersiveWindowFactory *);
  v5 = Microsoft::WRL::Details::Make<CImmersiveWindowFactory>((CImmersiveWindowFactory **)va);
  v7 = 0LL;
  if ( &v11 != (char *)v5 )
  {
    v7 = *v5;
    *v5 = 0LL;
  }
  v8 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(CImmersiveWindowFactory *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v7 )
  {
    v9 = _ActivateApplicationForLaunchHelperWithWindowFactory(a1, v6, a3);
    (*(void (__fastcall **)(CImmersiveWindowFactory *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
