/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_8831f6c3aeb341968813cc15ad115289_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180441140
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@U?$InterfaceList@UINotesManager@@U?$InterfaceList@UIApplicationFrameEventHandler@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIImmersiveLayoutChanges@@U?$InterfaceList@UIPrivilegedOperationsConsumer@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DE800 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_1800DE800.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8831f6c3aeb341968813cc15ad115289_>::`scalar deleting destructor'(
        __int64 a1,
        volatile int *a2)
{
  char v3; // di
  __int64 v4; // rcx

  v3 = (char)a2;
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::InterfaceList<INotesManager,Microsoft::WRL::Details::InterfaceList<IApplicationFrameEventHandler,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v4,
      a2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
