/*
 * XREFs of ?InternalRelease@?$ComPtr@VCSplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3D84
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_d555ae02e1c7470ab08a3ee8bfae7ebd_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800B3CE0 (--_E-$CTaskWrapper@V_lambda_d555ae02e1c7470ab08a3ee8bfae7ebd_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??$MakeAndInitialize@VCSplashScreen@@V1@AEAPEAUHWND__@@AEA_NPEAUIApplicationPresentationLayer@@PEAUIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAVCSplashScreen@@AEAPEAUHWND__@@AEA_N$$QEAPEAUIApplicationPresentationLayer@@$$QEAPEAUIInspectable@@@Z @ 0x1800B3F4C (--$MakeAndInitialize@VCSplashScreen@@V1@AEAPEAUHWND__@@AEA_NPEAUIApplicationPresentationLayer@@P.c)
 *     ??_G?$CAsyncCallbackWithLambda@V_lambda_ca324c265ed58b3d9541d2204f682216_@@@@UEAAPEAXI@Z @ 0x1800B4170 (--_G-$CAsyncCallbackWithLambda@V_lambda_ca324c265ed58b3d9541d2204f682216_@@@@UEAAPEAXI@Z.c)
 *     _lambda_ca324c265ed58b3d9541d2204f682216_::operator() @ 0x1800B4234 (_lambda_ca324c265ed58b3d9541d2204f682216_--operator().c)
 *     ?OnSystemVisualChanged@CSplashScreen@@QEAAXW4FRAME_SYSTEM_VISUAL@@@Z @ 0x1800B621C (-OnSystemVisualChanged@CSplashScreen@@QEAAXW4FRAME_SYSTEM_VISUAL@@@Z.c)
 *     ?Initialize@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIIAMServiceProvider@@@Z @ 0x1800BA3B0 (-Initialize@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIIAMServiceProvider@@@Z.c)
 *     ??1CImmersiveWindowCollection@CImmersiveApp@@QEAA@XZ @ 0x1800BA5E0 (--1CImmersiveWindowCollection@CImmersiveApp@@QEAA@XZ.c)
 *     ??1?$ComPtr@VCSplashScreen@@@WRL@Microsoft@@QEAA@XZ @ 0x18027483C (--1-$ComPtr@VCSplashScreen@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_639d6738ffd80580db82ce4ed229ae7f_::__lambda_639d6738ffd80580db82ce4ed229ae7f_ @ 0x1802ABFE0 (_lambda_639d6738ffd80580db82ce4ed229ae7f_--__lambda_639d6738ffd80580db82ce4ed229ae7f_.c)
 *     ?add_Dismissed@CSplashScreen@@UEAAJPEAU?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1802AC550 (-add_Dismissed@CSplashScreen@@UEAAJPEAU-$ITypedEventHandler@PEAVSplashScreen@Activation@Applicat.c)
 * Callees:
 *     ??_ECSplashScreen@@UEAAPEAXI@Z @ 0x1800B6A10 (--_ECSplashScreen@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSplashScreen>::InternalRelease(
        volatile signed __int64 **a1,
        volatile int *a2)
{
  volatile signed __int64 *v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rax
  unsigned int v5; // edi
  signed __int64 v6; // rtt
  void *(__fastcall *v7)(CSplashScreen *__hidden, unsigned int); // rax

  v2 = *a1;
  v3 = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *((_QWORD *)v2 + 7);
    while ( v4 >= 0 )
    {
      if ( (_DWORD)v4 == 0x7FFFFFFF )
        return 2147483646;
      v5 = v4 - 1;
      v6 = v4;
      v4 = _InterlockedCompareExchange64(v2 + 7, v4 - 1, v4);
      if ( v6 == v4 )
        goto LABEL_9;
    }
    v5 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v4 + 16), a2);
LABEL_9:
    if ( !v5 )
    {
      v7 = *(void *(__fastcall **)(CSplashScreen *__hidden, unsigned int))(*v2 + 72);
      if ( v7 == CSplashScreen::`vector deleting destructor' )
        CSplashScreen::`vector deleting destructor'((CSplashScreen *)v2, 1u);
      else
        v7((CSplashScreen *)v2, 1u);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    return v5;
  }
  return v3;
}
