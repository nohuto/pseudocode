/*
 * XREFs of ?GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x18039F464
 * Callers:
 *     ?GetDefaultAppHostingViewSize@CFilePickerController@@UEAAJPEAUtagSIZE@@@Z @ 0x1803AF0C0 (-GetDefaultAppHostingViewSize@CFilePickerController@@UEAAJPEAUtagSIZE@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ComputeMinAppHeight@CPickerController@@AEAAHPEAUHWND__@@@Z @ 0x18039EAF0 (-ComputeMinAppHeight@CPickerController@@AEAAHPEAUHWND__@@@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1803A13E8 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

void __fastcall CPickerController::GetDefaultAppSize(CPickerController *this, tagSIZE *physicalSize)
{
  CPickerController_vtbl *v2; // rax
  int v4; // eax
  HWND__ *v5; // rdx
  CPickerController *v6; // rcx
  int v7; // ebx
  int pDpiX; // [rsp+30h] [rbp+8h] BYREF
  int pDpiY; // [rsp+38h] [rbp+10h] BYREF
  HWND__ *hwndView; // [rsp+40h] [rbp+18h] BYREF

  v2 = this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<ICommDlgBrowser3,ICommDlgBrowser2,ICommDlgBrowser,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider,IPickerController,IAppInstanceViewCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserSettings,IPickerInternal,IEnumerationBlockOptions,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ICommDlgBrowser3,ICommDlgBrowser2,ICommDlgBrowser,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider,IPickerController,IAppInstanceViewCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserSettings,IPickerInternal,IEnumerationBlockOptions,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::ChainInterfaces<ICommDlgBrowser3,ICommDlgBrowser2,ICommDlgBrowser,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::ICommDlgBrowser3::ICommDlgBrowser2::ICommDlgBrowser::IUnknown::__vftable;
  hwndView = 0LL;
  v2->v_GetViewWindow(this, &hwndView);
  SHComputeDPI(hwndView, &pDpiX, &pDpiY);
  v4 = MulDiv(500, pDpiX, 96);
  v5 = hwndView;
  physicalSize->cx = v4;
  v7 = CPickerController::ComputeMinAppHeight(v6, v5);
  SHComputeDPI(hwndView, &pDpiX, &pDpiY);
  physicalSize->cy = MulDiv(v7, pDpiX, 96);
}
