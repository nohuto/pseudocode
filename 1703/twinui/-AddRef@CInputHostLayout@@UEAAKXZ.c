/*
 * XREFs of ?AddRef@CInputHostLayout@@UEAAKXZ @ 0x1802D2EF0
 * Callers:
 *     ?AddRef@CInputHostLayout@@WBI@EAAKXZ @ 0x180131360 (-AddRef@CInputHostLayout@@WBI@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WDI@EAAKXZ @ 0x180131370 (-AddRef@CInputHostLayout@@WDI@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WEA@EAAKXZ @ 0x180131380 (-AddRef@CInputHostLayout@@WEA@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WGI@EAAKXZ @ 0x180131390 (-AddRef@CInputHostLayout@@WGI@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WHA@EAAKXZ @ 0x1801313A0 (-AddRef@CInputHostLayout@@WHA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CInputHostLayout::AddRef(CInputHostLayout *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IAltTabViewHost>,Microsoft::WRL::Details::InterfaceList<IAltTabViewHostInternal,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageService,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
}
