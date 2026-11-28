/*
 * XREFs of ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x180571480
 * Callers:
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180570E98 (-ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATE.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x18057055C (--$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFactory.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180571538 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 *     ??4?$ComPtr@V?$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1805C5B48 (--4-$ComPtr@V-$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@@WRL@Mi.c)
 */

__int64 _ActivateApplicationForLaunchHelper(__int64 a1, __int64 a2, __int64 a3, ...)
{
  CImmersiveWindowFactory **v5; // rax
  __int64 v6; // rdx
  CImmersiveWindowFactory *v7; // rdi
  __int64 v8; // rbx
  unsigned int v9; // esi
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF
  CImmersiveWindowFactory *v12; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, CImmersiveWindowFactory *);
  v11 = 0LL;
  v5 = Microsoft::WRL::Details::Make<CImmersiveWindowFactory>((CImmersiveWindowFactory **)va);
  Microsoft::WRL::ComPtr<CRefCountedObject<CCompoundDisplacementHandler::DisplacementEvaluation>>::operator=(&v11, v5);
  v7 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(CImmersiveWindowFactory *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = v11;
  if ( v11 )
  {
    v9 = _ActivateApplicationForLaunchHelperWithWindowFactory(a1, v6, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
