/*
 * XREFs of ?Release@CAppInstanceView@@UEAAKXZ @ 0x18045D8B0
 * Callers:
 *     ?Release@CAppInstanceView@@W7EAAKXZ @ 0x1801E73E0 (-Release@CAppInstanceView@@W7EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WBA@EAAKXZ @ 0x1801E73F0 (-Release@CAppInstanceView@@WBA@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WCA@EAAKXZ @ 0x1801E7400 (-Release@CAppInstanceView@@WCA@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WCI@EAAKXZ @ 0x1801E7410 (-Release@CAppInstanceView@@WCI@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WDA@EAAKXZ @ 0x1801E7420 (-Release@CAppInstanceView@@WDA@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WDI@EAAKXZ @ 0x1801E7430 (-Release@CAppInstanceView@@WDI@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WEA@EAAKXZ @ 0x1801E7440 (-Release@CAppInstanceView@@WEA@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WEI@EAAKXZ @ 0x1801E7450 (-Release@CAppInstanceView@@WEI@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WFA@EAAKXZ @ 0x1801E7460 (-Release@CAppInstanceView@@WFA@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WFI@EAAKXZ @ 0x1801E7470 (-Release@CAppInstanceView@@WFI@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WGA@EAAKXZ @ 0x1801E7480 (-Release@CAppInstanceView@@WGA@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WGI@EAAKXZ @ 0x1801E7490 (-Release@CAppInstanceView@@WGI@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WHA@EAAKXZ @ 0x1801E74A0 (-Release@CAppInstanceView@@WHA@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WHI@EAAKXZ @ 0x1801E74B0 (-Release@CAppInstanceView@@WHI@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WIA@EAAKXZ @ 0x1801E74C0 (-Release@CAppInstanceView@@WIA@EAAKXZ.c)
 *     ?Release@CAppInstanceView@@WII@EAAKXZ @ 0x1801E74D0 (-Release@CAppInstanceView@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAppInstanceView::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IShellView,IOleWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigatingView,IFilterView,IPickerView,IWaitHandle,IAppInstanceViewPriv,IFileDialogResultHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IInputObject,IServiceProvider,Microsoft::WRL::ChainInterfaces<IHostedApplicationEventSink2,IHostedApplicationEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IHostedApplicationView,IAppViewWithOwnedWindows,ICachedFileUpdateView,Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
