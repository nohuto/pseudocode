/*
 * XREFs of ?AddRef@CInputHostLayout@@UEAAKXZ @ 0x1803D95D0
 * Callers:
 *     ?AddRef@CInputHostLayout@@WBI@EAAKXZ @ 0x1801E39F0 (-AddRef@CInputHostLayout@@WBI@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WDI@EAAKXZ @ 0x1801E3A00 (-AddRef@CInputHostLayout@@WDI@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WEA@EAAKXZ @ 0x1801E3A10 (-AddRef@CInputHostLayout@@WEA@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WGI@EAAKXZ @ 0x1801E3A20 (-AddRef@CInputHostLayout@@WGI@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WHA@EAAKXZ @ 0x1801E3A30 (-AddRef@CInputHostLayout@@WHA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CInputHostLayout::AddRef(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(this);
}
