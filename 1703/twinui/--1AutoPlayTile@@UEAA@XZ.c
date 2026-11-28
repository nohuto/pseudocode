/*
 * XREFs of ??1AutoPlayTile@@UEAA@XZ @ 0x1801DAD04
 * Callers:
 *     ??_GAutoPlayTile@@UEAAPEAXI@Z @ 0x1801DAE60 (--_GAutoPlayTile@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x1801DCB40 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 */

void __fastcall AutoPlayTile::~AutoPlayTile(AutoPlayTile *this)
{
  DirectUI::Proxy *v2; // rdi
  HDEVQUERY__ *hDownloadingStateQuery; // rcx
  CAutoPlayHandlerChooser *pDownloadingHandlerChooser; // rcx

  this->DirectUI::TouchButton::DirectUI::RichText::DirectUI::Element::__vftable = (AutoPlayTile_vtbl *)AutoPlayTile::`vftable'{for `DirectUI::TouchButton'};
  v2 = &this->DirectUI::Proxy;
  hDownloadingStateQuery = this->_hDownloadingStateQuery;
  v2->__vftable = (DirectUI::Proxy_vtbl *)AutoPlayTile::`vftable'{for `DirectUI::Proxy'};
  if ( hDownloadingStateQuery )
    DevCloseObjectQuery();
  pDownloadingHandlerChooser = this->_pDownloadingHandlerChooser;
  if ( pDownloadingHandlerChooser )
    CAutoPlayHandlerChooser::Release(pDownloadingHandlerChooser);
  CoTaskMemFree(this->_pszDownloadingHandler);
  CoTaskMemFree(this->_pszDeviceID);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spHandler);
  DirectUI::Proxy::~Proxy(v2);
  DirectUI::TouchButton::~TouchButton(this);
}
