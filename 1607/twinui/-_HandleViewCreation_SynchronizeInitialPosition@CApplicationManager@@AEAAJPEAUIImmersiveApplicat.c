/*
 * XREFs of ?_HandleViewCreation_SynchronizeInitialPosition@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@@Z @ 0x180079480
 * Callers:
 *     ?HandleInitialPosition@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUIUnknown@@@Z @ 0x18007D060 (-HandleInitialPosition@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUIUnknown.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPresentationLayer@CImmersiveApp@@UEAAJPEAPEAUIApplicationPresentationLayer@@@Z @ 0x180098DA0 (-GetPresentationLayer@CImmersiveApp@@UEAAJPEAPEAUIApplicationPresentationLayer@@@Z.c)
 *     ?GetFrameInternal@CImmersiveApp@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z @ 0x180098DE0 (-GetFrameInternal@CImmersiveApp@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z.c)
 *     ??$CreateAsyncCallbackWithLambda@V_lambda_c57b015ca5be0aa76b5ef311fd246426_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_c57b015ca5be0aa76b5ef311fd246426_@@@Z @ 0x1800B4380 (--$CreateAsyncCallbackWithLambda@V_lambda_c57b015ca5be0aa76b5ef311fd246426_@@@@YA-AV-$ComPtr@UIA.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationPresentationLayer@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B5A00 (-InternalRelease@-$ComPtr@UIApplicationPresentationLayer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueueAsyncCallback@CFrameApplicationPresentation@@UEAAJPEAUIAsyncCallback@@@Z @ 0x1800BB4A0 (-QueueAsyncCallback@CFrameApplicationPresentation@@UEAAJPEAUIAsyncCallback@@@Z.c)
 *     ?SetOperatingMode@CApplicationFrameWrapper@@UEAAJW4FRAME_OPERATING_MODE@@@Z @ 0x1800BDC50 (-SetOperatingMode@CApplicationFrameWrapper@@UEAAJW4FRAME_OPERATING_MODE@@@Z.c)
 *     ??$MakeAndInitialize@VCOperationWaiter@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCOperationWaiter@@@Z @ 0x1800CC518 (--$MakeAndInitialize@VCOperationWaiter@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCOperationWaiter@@@.c)
 *     ?InternalRelease@?$ComPtr@VCOperationWaiter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CC964 (-InternalRelease@-$ComPtr@VCOperationWaiter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Wait@COperationWaiter@@QEAAJXZ @ 0x1800CC9E0 (-Wait@COperationWaiter@@QEAAJXZ.c)
 *     ?SynchronizeFrameInformation@CApplicationFrameService@@UEAAJPEAUIApplicationFrameProxy@@@Z @ 0x180105080 (-SynchronizeFrameInformation@CApplicationFrameService@@UEAAJPEAUIApplicationFrameProxy@@@Z.c)
 *     ??$AddOperation@V_lambda_af154e0da4f5cefd6500f7ba4b7c8077_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_af154e0da4f5cefd6500f7ba4b7c8077_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x1801088C0 (--$AddOperation@V_lambda_af154e0da4f5cefd6500f7ba4b7c8077_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x18017BA0C (-InternalRelease@-$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIRawTouchProcessor@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180350360 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIRawTouch.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CApplicationManager::_HandleViewCreation_SynchronizeInitialPosition(
        CApplicationManager *this,
        struct IImmersiveApplicationInternal *a2)
{
  __int64 (__fastcall *v4)(CImmersiveApp *__hidden, struct IApplicationPresentationLayer **); // rax
  int PresentationLayer; // eax
  int v6; // ebx
  __int64 (*v7)(void); // rax
  int v8; // eax
  __int64 (__fastcall *v9)(CImmersiveApp *__hidden, struct IApplicationFrameProxy **); // rax
  int FrameInternal; // eax
  __int64 (__fastcall *v11)(struct IApplicationFrameProxy *, __int64); // rax
  int v12; // eax
  CApplicationFrameService *v13; // rcx
  __int64 (__fastcall *v14)(CApplicationFrameService *__hidden, struct IApplicationFrameProxy *); // rax
  struct IAsyncCallback *v16; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17[3]; // [rsp+28h] [rbp-18h] BYREF
  struct IApplicationFrameProxy *v18; // [rsp+68h] [rbp+28h] BYREF
  COperationWaiter *v19; // [rsp+70h] [rbp+30h] BYREF
  struct IApplicationPresentationLayer *v20; // [rsp+78h] [rbp+38h] BYREF

  v17[1] = -2LL;
  v20 = 0LL;
  v19 = 0LL;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  Microsoft::WRL::ComPtr<IApplicationPresentationLayer>::InternalRelease(&v20);
  v4 = *(__int64 (__fastcall **)(CImmersiveApp *__hidden, struct IApplicationPresentationLayer **))(*(_QWORD *)a2 + 504LL);
  if ( v4 == CImmersiveApp::GetPresentationLayer )
    PresentationLayer = CImmersiveApp::GetPresentationLayer(a2, &v20);
  else
    PresentationLayer = v4(a2, &v20);
  v6 = PresentationLayer;
  if ( PresentationLayer >= 0 )
  {
    Microsoft::WRL::ComPtr<COperationWaiter>::InternalRelease(&v19);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<COperationWaiter,COperationWaiter>(&v19);
    if ( v6 >= 0 )
    {
      v18 = v19;
      if ( v19 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v19);
      CreateAsyncCallbackWithLambda<_lambda_c57b015ca5be0aa76b5ef311fd246426_>(&v16, &v18);
      Microsoft::WRL::ComPtr<COperationWaiter>::InternalRelease(&v18);
      if ( v16 )
      {
        v7 = *(__int64 (**)(void))(*(_QWORD *)v20 + 176LL);
        if ( (char *)v7 == (char *)CFrameApplicationPresentation::QueueAsyncCallback )
          v8 = CFrameApplicationPresentation::QueueAsyncCallback(v20, v16);
        else
          v8 = v7();
        v6 = v8;
      }
      else
      {
        v6 = -2147024882;
      }
      Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((__int64 *)&v16);
    }
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( v6 >= 0 )
  {
    COperationWaiter::Wait(v19);
    AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationFrameProxy>::InternalRelease(&v18);
    v9 = *(__int64 (__fastcall **)(CImmersiveApp *__hidden, struct IApplicationFrameProxy **))(*(_QWORD *)a2 + 496LL);
    if ( v9 == CImmersiveApp::GetFrameInternal )
      FrameInternal = CImmersiveApp::GetFrameInternal(a2, &v18);
    else
      FrameInternal = v9(a2, &v18);
    v6 = FrameInternal;
    ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    if ( v6 >= 0 )
    {
      v11 = *(__int64 (__fastcall **)(struct IApplicationFrameProxy *, __int64))(*(_QWORD *)v18 + 176LL);
      v12 = (char *)v11 == (char *)CApplicationFrameWrapper::SetOperatingMode
          ? CApplicationFrameWrapper::SetOperatingMode(v18, 1LL)
          : v11(v18, 1LL);
      v6 = v12;
      if ( v12 >= 0 )
      {
        v13 = (CApplicationFrameService *)*((_QWORD *)this + 68);
        v14 = *(__int64 (__fastcall **)(CApplicationFrameService *__hidden, struct IApplicationFrameProxy *))(*(_QWORD *)v13 + 88LL);
        if ( v14 == CApplicationFrameService::SynchronizeFrameInformation )
          CApplicationFrameService::SynchronizeFrameInformation(v13, v18);
        else
          v14(v13, v18);
      }
    }
    Microsoft::WRL::ComPtr<IApplicationFrameProxy>::InternalRelease(&v18);
    if ( v6 >= 0 )
    {
      v18 = a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v18);
      v16 = this;
      v17[0] = (__int64)a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v17);
      CDelayIAMOperations::AddOperation<_lambda_af154e0da4f5cefd6500f7ba4b7c8077_>(*((_QWORD *)this + 90), &v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
  }
  Microsoft::WRL::ComPtr<COperationWaiter>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<IApplicationPresentationLayer>::InternalRelease(&v20);
  return (unsigned int)v6;
}
