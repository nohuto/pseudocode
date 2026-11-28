/*
 * XREFs of ?RegisterSessionIdleDetector@CSingleViewShellExperience@@AEAAJPEAK@Z @ 0x180111CC8
 * Callers:
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1801120F8 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003E4D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetIdleState@CImmersiveSessionIdleDetector@@UEAAJPEAH@Z @ 0x1801067B0 (-GetIdleState@CImmersiveSessionIdleDetector@@UEAAJPEAH@Z.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x1801067C0 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     ?OnSessionIdleStateChanged@CSingleViewShellExperience@@AEAAJH@Z @ 0x180111B14 (-OnSessionIdleStateChanged@CSingleViewShellExperience@@AEAAJH@Z.c)
 *     ??$MakeSessionIdleCallback@V_lambda_d51462a882575f844d514d7510b2bd27_@@@@YA?AV?$ComPtr@V?$SessionIdleCallback@V_lambda_d51462a882575f844d514d7510b2bd27_@@@@@WRL@Microsoft@@V_lambda_d51462a882575f844d514d7510b2bd27_@@@Z @ 0x180191E5C (--$MakeSessionIdleCallback@V_lambda_d51462a882575f844d514d7510b2bd27_@@@@YA-AV-$ComPtr@V-$Sessio.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSingleViewShellExperience::RegisterSessionIdleDetector(
        CSingleViewShellExperience *this,
        unsigned int *a2)
{
  CImmersiveSessionIdleDetector *v4; // rbx
  struct IImmersiveSessionIdleNotification *v5; // rdx
  __int64 (__fastcall *v6)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *); // rax
  int v7; // eax
  volatile int *v8; // rdx
  int v9; // ebx
  __int64 v10; // rcx
  CImmersiveSessionIdleDetector *v11; // rcx
  __int64 (__fastcall *v12)(CImmersiveSessionIdleDetector *, int *); // rax
  int IdleState; // eax
  _BYTE v15[8]; // [rsp+28h] [rbp-20h] BYREF
  CSingleViewShellExperience *v16; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  int v18; // [rsp+70h] [rbp+28h] BYREF
  __int64 v19; // [rsp+78h] [rbp+30h] BYREF
  __int64 v20; // [rsp+80h] [rbp+38h] BYREF
  _BYTE *v21; // [rsp+88h] [rbp+40h]

  AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v20, (CSingleViewShellExperience *)((char *)this + 96));
  v21 = v15;
  v4 = (CImmersiveSessionIdleDetector *)*((_QWORD *)this + 14);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)v15, (const struct AgileGitPtr *)&v20);
  v16 = this;
  v5 = *(struct IImmersiveSessionIdleNotification **)MakeSessionIdleCallback<_lambda_d51462a882575f844d514d7510b2bd27_>(
                                                       &v19,
                                                       v15);
  v6 = *(__int64 (__fastcall **)(CImmersiveSessionIdleDetector *, struct IImmersiveSessionIdleNotification *, unsigned int *))(*(_QWORD *)v4 + 32LL);
  if ( v6 == CImmersiveSessionIdleDetector::Register )
    v7 = CImmersiveSessionIdleDetector::Register(v4, v5, a2);
  else
    v7 = v6(v4, v5, a2);
  v9 = v7;
  v10 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v10,
      v8);
  }
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBC,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v9);
  }
  else
  {
    v11 = (CImmersiveSessionIdleDetector *)*((_QWORD *)this + 14);
    v12 = *(__int64 (__fastcall **)(CImmersiveSessionIdleDetector *, int *))(*(_QWORD *)v11 + 24LL);
    if ( v12 == CImmersiveSessionIdleDetector::GetIdleState )
      IdleState = CImmersiveSessionIdleDetector::GetIdleState(v11, &v18);
    else
      IdleState = v12(v11, &v18);
    if ( IdleState < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC2,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)IdleState);
    else
      CSingleViewShellExperience::OnSessionIdleStateChanged(this, v18);
    v9 = 0;
  }
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v20);
  return (unsigned int)v9;
}
