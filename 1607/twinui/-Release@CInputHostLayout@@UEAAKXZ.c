/*
 * XREFs of ?Release@CInputHostLayout@@UEAAKXZ @ 0x1800F9850
 * Callers:
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180073990 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Release@CInputHostLayout@@WBI@EAAKXZ @ 0x1801E3AC0 (-Release@CInputHostLayout@@WBI@EAAKXZ.c)
 *     ?Release@CInputHostLayout@@WDI@EAAKXZ @ 0x1801E3AD0 (-Release@CInputHostLayout@@WDI@EAAKXZ.c)
 *     ?Release@CInputHostLayout@@WEA@EAAKXZ @ 0x1801E3AE0 (-Release@CInputHostLayout@@WEA@EAAKXZ.c)
 *     ?Release@CInputHostLayout@@WGI@EAAKXZ @ 0x1801E3AF0 (-Release@CInputHostLayout@@WGI@EAAKXZ.c)
 *     ?Release@CInputHostLayout@@WHA@EAAKXZ @ 0x1801E3B00 (-Release@CInputHostLayout@@WHA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CInputHostLayout::Release(CInputHostLayout *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IInputHostLayout,Microsoft::WRL::Details::InterfaceList<IInputHostManager,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(this);
}
