/*
 * XREFs of ?_HandleViewCreation_EnsureApplicationView@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAPEAUIApplicationView@@@Z @ 0x1800796C4
 * Callers:
 *     ?HandleInitialPosition@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUIUnknown@@@Z @ 0x18007D060 (-HandleInitialPosition@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUIUnknown.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetViewForApplication@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18008B070 (-GetViewForApplication@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIApplicat.c)
 *     ??$MakeAndInitialize@VCOperationWaiter@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCOperationWaiter@@@Z @ 0x1800CC518 (--$MakeAndInitialize@VCOperationWaiter@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCOperationWaiter@@@.c)
 *     ?InternalRelease@?$ComPtr@VCOperationWaiter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CC964 (-InternalRelease@-$ComPtr@VCOperationWaiter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Wait@COperationWaiter@@QEAAJXZ @ 0x1800CC9E0 (-Wait@COperationWaiter@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueViewManagementTask@V_lambda_04a7eef998d7b1b6cf04498891e66b1a_@@@CIAMGlobals@@QEAAJV_lambda_04a7eef998d7b1b6cf04498891e66b1a_@@@Z @ 0x1800F3F14 (--$QueueViewManagementTask@V_lambda_04a7eef998d7b1b6cf04498891e66b1a_@@@CIAMGlobals@@QEAAJV_lamb.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIAnimatableMultitaskingViewFrame@@UIMultitaskingViewFrame@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewElementEvents@@U?$InterfaceList@UIFrameTestHooks@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180350250 (-AddRef@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIAnimatableMultitaskingViewFrame@@UI.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIRawTouchProcessor@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180350360 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIRawTouch.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplicationManager::_HandleViewCreation_EnsureApplicationView(
        CApplicationManager *this,
        struct IImmersiveApplicationInternal *a2,
        struct IApplicationView **a3)
{
  CApplicationViewManager *Ptr; // rbx
  __int64 (__fastcall *v6)(CApplicationViewManager *__hidden, struct IImmersiveApplication *, struct IApplicationView **); // rax
  int ViewForApplication; // eax
  int v8; // ebx
  __int64 v9; // rcx
  COperationWaiter *v10; // r10
  CApplicationViewManager *v11; // rbx
  __int64 (__fastcall *v12)(CApplicationViewManager *__hidden, struct IImmersiveApplication *, struct IApplicationView **); // rax
  int v13; // eax
  struct IApplicationView *v14; // rax
  _QWORD v16[5]; // [rsp+20h] [rbp-28h] BYREF
  struct IApplicationView *v17; // [rsp+70h] [rbp+28h] BYREF
  struct IImmersiveApplication *v18; // [rsp+78h] [rbp+30h] BYREF
  COperationWaiter *v19; // [rsp+80h] [rbp+38h] BYREF
  COperationWaiter *v20; // [rsp+88h] [rbp+40h] BYREF

  v17 = this;
  v16[1] = -2LL;
  *a3 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  (**(void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, struct IImmersiveApplication **))a2)(
    a2,
    &GUID_8b14e88b_5663_4caf_b196_c31479262831,
    &v18);
  v17 = 0LL;
  Ptr = (CApplicationViewManager *)CApplicationManagerUtility::g_pIAMGlobals[12].Ptr;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
  v6 = *(__int64 (__fastcall **)(CApplicationViewManager *__hidden, struct IImmersiveApplication *, struct IApplicationView **))(*(_QWORD *)Ptr + 56LL);
  if ( v6 == CApplicationViewManager::GetViewForApplication )
    ViewForApplication = CApplicationViewManager::GetViewForApplication(Ptr, v18, &v17);
  else
    ViewForApplication = v6(Ptr, v18, &v17);
  v8 = ViewForApplication;
  if ( ViewForApplication >= 0 )
    goto LABEL_17;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<COperationWaiter>::InternalRelease(&v19);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<COperationWaiter,COperationWaiter>(&v19);
  if ( v8 >= 0 )
  {
    v10 = v19;
    v16[0] = v19;
    if ( v19 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v19);
    v16[2] = &v20;
    v20 = v10;
    if ( v10 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewFrame,IMultitaskingViewFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementEvents,Microsoft::WRL::Details::InterfaceList<IFrameTestHooks,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v10);
    if ( (int)CIAMGlobals::QueueViewManagementTask<_lambda_04a7eef998d7b1b6cf04498891e66b1a_>(v9, &v20) >= 0 )
      COperationWaiter::Wait(v19);
    v11 = (CApplicationViewManager *)CApplicationManagerUtility::g_pIAMGlobals[12].Ptr;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
    v12 = *(__int64 (__fastcall **)(CApplicationViewManager *__hidden, struct IImmersiveApplication *, struct IApplicationView **))(*(_QWORD *)v11 + 56LL);
    if ( v12 == CApplicationViewManager::GetViewForApplication )
      v13 = CApplicationViewManager::GetViewForApplication(v11, v18, &v17);
    else
      v13 = v12(v11, v18, &v17);
    v8 = v13;
    Microsoft::WRL::ComPtr<COperationWaiter>::InternalRelease(v16);
  }
  Microsoft::WRL::ComPtr<COperationWaiter>::InternalRelease(&v19);
  if ( v8 >= 0 )
  {
LABEL_17:
    v14 = v17;
    v17 = 0LL;
    *a3 = v14;
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v8;
}
