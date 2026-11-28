/*
 * XREFs of ?_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1801A1544
 * Callers:
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x1800225E0 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180073380 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800733A8 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     wil::RunWhenCompleteNoThrow_Microsoft::WRL::FtmBase_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__lambda_85233daced2754a7fddcd112f49ee5d9__&___ptr64_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_ @ 0x18019F2A4 (wil--RunWhenCompleteNoThrow_Microsoft--WRL--FtmBase_enum_Windows--Internal--Shell--ViewManagerIn.c)
 */

__int64 __fastcall CAppCrusher::_NotifyApplicationViaCloseRequest(CAppCrusher *this, IImmersiveApplication *pApp)
{
  __int64 v3; // rdx
  IUnknown *v4; // r9
  int v5; // ebx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+20h] [rbp-20h] BYREF
  CAppCrusher::_NotifyApplicationViaCloseRequest::__l5::<lambda_85233daced2754a7fddcd112f49ee5d9> fnCallback; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult> > spCloseRequestOperation; // [rsp+60h] [rbp+20h] BYREF
  AgileGitPtr marshaledAppCrusher; // [rsp+68h] [rbp+28h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&marshaledAppCrusher);
  v5 = AgileGitPtr::Initialize(&marshaledAppCrusher, v3, &GUID_00000000_0000_0000_c000_000000000046, v4);
  if ( v5 >= 0 )
  {
    spApp.ptr_ = pApp;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spApp);
    fnCallback.marshaledAppCrusher = marshaledAppCrusher;
    if ( marshaledAppCrusher._spAgileReference.ptr_ )
      marshaledAppCrusher._spAgileReference.ptr_->AddRef(marshaledAppCrusher._spAgileReference.ptr_);
    fnCallback.spApp.ptr_ = pApp;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&fnCallback.spApp);
    spCloseRequestOperation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCloseRequestOperation);
    v5 = pApp->RequestCloseAsync(pApp, &GUID_3843809c_1f21_5d40_a51f_f6963ca8d259, (void **)&spCloseRequestOperation);
    if ( v5 >= 0 )
      v5 = wil::RunWhenCompleteNoThrow_Microsoft::WRL::FtmBase_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__lambda_85233daced2754a7fddcd112f49ee5d9______ptr64_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_(
             spCloseRequestOperation.ptr_,
             &fnCallback);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCloseRequestOperation);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&fnCallback.spApp);
    Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *)&fnCallback);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  }
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *)&marshaledAppCrusher);
  return (unsigned int)v5;
}
