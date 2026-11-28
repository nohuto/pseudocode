/*
 * XREFs of ??1?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1802748FC
 * Callers:
 *     _CTaskWindow::TryInvokeBack_::_1_::dtor$0 @ 0x1801F2D4D (_CTaskWindow--TryInvokeBack_--_1_--dtor$0.c)
 *     _ViewWrapperBase::BackRequestComplete_::_1_::dtor$2 @ 0x1801F5712 (_ViewWrapperBase--BackRequestComplete_--_1_--dtor$2.c)
 *     _ComponentUIPlugin::InvokeBackNavigation_::_1_::dtor$2 @ 0x180304F46 (_ComponentUIPlugin--InvokeBackNavigation_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewHandledEventArgs *>>::~ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewHandledEventArgs *>>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewHandledEventArgs *>>::InternalRelease(a1);
}
