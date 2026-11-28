/*
 * XREFs of StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64__Windows::Foundation::IAsyncOperation_IInspectable_____ptr64___lambda_d66d55d7e1fd8892fd7350920b9582c2__&___ptr64_ @ 0x18024CE9C
 * Callers:
 *     ?_RequestWindowForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@@Z @ 0x18024EC30 (-_RequestWindowForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIAppResizeView@@U?$InterfaceList@UITabletModeInputCallback@@U?$InterfaceList@UIApplicationViewChangeListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007A550 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIAppResizeView@@.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334___ @ 0x18024CD48 (Microsoft--WRL--Callback_Windows--Foundation--IAsyncOperationCompletedHandler_IInspectable_____p.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIMediaPlaybackDataSource@@U?$InterfaceList@UIObjectWithGITCookie@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18024E4F4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIMediaPlaybackDataSource@@U-$InterfaceList@UIOb.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64__Windows::Foundation::IAsyncOperation_IInspectable_____ptr64___lambda_d66d55d7e1fd8892fd7350920b9582c2______ptr64_(
        Windows::Foundation::IAsyncOperation<IInspectable *> *pOperation,
        DragViewEventSource::_RequestWindowForOperation::__l13::<lambda_d66d55d7e1fd8892fd7350920b9582c2> *func)
{
  DragViewEventSource::_RequestWindowForOperation::__l13::<lambda_d66d55d7e1fd8892fd7350920b9582c2> *v2; // r10
  DragViewEventSource *ptr; // rcx
  Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *> *v5; // rbx
  unsigned int v6; // edi
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *> > spCallback; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h]
  StartOperationAndThen::__l2::<lambda_f1757190680a45c8ccec704553ccc334> callback; // [rsp+30h] [rbp-28h] BYREF

  v9 = -2LL;
  v2 = func;
  ptr = func->spThis.ptr_;
  callback.func.spThis.ptr_ = ptr;
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMediaPlaybackDataSource,Microsoft::WRL::Details::InterfaceList<IObjectWithGITCookie,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IAppLayoutInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
  callback.func.operationId = v2->operationId;
  Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334___(
    &spCallback,
    &callback);
  if ( callback.func.spThis.ptr_ )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IAppResizeView,Microsoft::WRL::Details::InterfaceList<ITabletModeInputCallback,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IAppResizeView,Microsoft::WRL::Details::InterfaceList<ITabletModeInputCallback,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)callback.func.spThis.ptr_);
  v5 = spCallback.ptr_;
  if ( spCallback.ptr_ )
    v6 = pOperation->put_Completed(pOperation, spCallback.ptr_);
  else
    v6 = -2147024882;
  if ( v5 )
    v5->Release(v5);
  return v6;
}
