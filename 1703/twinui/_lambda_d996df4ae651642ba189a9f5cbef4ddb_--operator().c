/*
 * XREFs of _lambda_d996df4ae651642ba189a9f5cbef4ddb_::operator() @ 0x180466DAC
 * Callers:
 *     CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___::_InvokeCallback @ 0x18046B3FC (CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___--_InvokeCallback.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIProjectCharmSession@@U?$InterfaceList@UIDevicesCharmProjectionManagerEventHandler@@U?$InterfaceList@UIAvailableMiracastDeviceEnumeratorListener@@U?$InterfaceList@UIDeviceUninstallerListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801B7654 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIProjectCharmSession@@U-$InterfaceList@UIDevice.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a08449ab0a2814bb2af7204eecc9930_____lambda_1a08449ab0a2814bb2af7204eecc9930___ @ 0x18046655C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1a08449ab0a28.c)
 *     ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ @ 0x180468848 (-InternalRelease@-$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall lambda_d996df4ae651642ba189a9f5cbef4ddb_::operator()(WindowArrangementView **a1)
{
  WindowArrangementView *v1; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_1a08449ab0a2814bb2af7204eecc9930> > > *v2; // rax
  Windows::Internal::IComPoolTask *pTask; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_1a08449ab0a2814bb2af7204eecc9930> > *ptr; // rcx
  DWORD CurrentThreadId; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_1a08449ab0a2814bb2af7204eecc9930> > > result; // [rsp+40h] [rbp+8h] BYREF
  WindowArrangementView::TickPlaceModeIdleAnimation::__l34::<lambda_d996df4ae651642ba189a9f5cbef4ddb>::()::__l2::<lambda_1a08449ab0a2814bb2af7204eecc9930> arg1; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v9; // [rsp+50h] [rbp+18h] BYREF

  v1 = *a1;
  arg1.refHolder.ptr_ = v1;
  if ( v1 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProjectCharmSession,Microsoft::WRL::Details::InterfaceList<IDevicesCharmProjectionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumeratorListener,Microsoft::WRL::Details::InterfaceList<IDeviceUninstallerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v1);
  v2 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a08449ab0a2814bb2af7204eecc9930_____lambda_1a08449ab0a2814bb2af7204eecc9930___(
         &result,
         &arg1);
  pTask = v2->ptr_;
  v2->ptr_ = 0LL;
  ptr = result.ptr_;
  v9.ptr_ = pTask;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  CurrentThreadId = GetCurrentThreadId();
  Windows::Internal::ComTaskPool::RunTask(Calling, None, CurrentThreadId, 0, pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&arg1.refHolder);
}
