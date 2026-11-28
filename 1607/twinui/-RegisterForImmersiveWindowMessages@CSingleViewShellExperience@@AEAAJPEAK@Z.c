/*
 * XREFs of ?RegisterForImmersiveWindowMessages@CSingleViewShellExperience@@AEAAJPEAK@Z @ 0x180111C08
 * Callers:
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1801120F8 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@YA?AV?$ComPtr@V?$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@@WRL@Microsoft@@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@Z @ 0x180106A0C (--$MakeImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@YA-AV-$ComPtr.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109870 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSingleViewShellExperience::RegisterForImmersiveWindowMessages(
        CSingleViewShellExperience *this,
        unsigned int *a2)
{
  __int64 v4; // rbx
  CImmersiveWindowMessageService *v5; // rsi
  struct IImmersiveWindowMessageNotification *v6; // r8
  __int64 (__fastcall *v7)(CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v8; // eax
  volatile int *v9; // rdx
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v13[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v15; // [rsp+80h] [rbp+30h] BYREF
  __int64 v16; // [rsp+88h] [rbp+38h] BYREF
  __int64 *v17; // [rsp+90h] [rbp+40h]

  v16 = *((_QWORD *)this + 12);
  v4 = v16;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v16);
  v17 = v13;
  v5 = (CImmersiveWindowMessageService *)*((_QWORD *)this + 15);
  v13[0] = v4;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v13);
  v13[1] = (__int64)this;
  v6 = *(struct IImmersiveWindowMessageNotification **)MakeImmersiveWindowMessageHandler<_lambda_1e4f247a89265aed21ef611c1eede965_>(
                                                         (__int64)&v15,
                                                         v13);
  v7 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)v5 + 24LL);
  if ( v7 == CImmersiveWindowMessageService::Register )
    v8 = CImmersiveWindowMessageService::Register(v5, 0, v6, a2);
  else
    v8 = v7(v5, 0, v6, a2);
  v10 = v8;
  v11 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v11,
      v9);
  }
  if ( v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x119,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v10);
  else
    v10 = 0;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v16);
  return (unsigned int)v10;
}
