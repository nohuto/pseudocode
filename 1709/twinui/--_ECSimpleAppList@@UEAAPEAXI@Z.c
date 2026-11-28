/*
 * XREFs of ??_ECSimpleAppList@@UEAAPEAXI@Z @ 0x1802B9980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Destroy@CAppListHelper@@QEAAXXZ @ 0x1802B9D88 (-Destroy@CAppListHelper@@QEAAXXZ.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x1802BA220 (-Release@CAppListHelper@@QEAAKXZ.c)
 */

CSimpleAppList *__fastcall CSimpleAppList::`vector deleting destructor'(CSimpleAppList *this, char a2)
{
  ULONG ulChangeNotifyCookie; // ecx
  CAppListHelper *pHelper; // rcx
  CAppListHelper *v6; // rcx

  this->__vftable = (CSimpleAppList_vtbl *)CSimpleAppList::`vftable';
  ulChangeNotifyCookie = this->_ulChangeNotifyCookie;
  if ( ulChangeNotifyCookie )
    SHChangeNotifyDeregister(ulChangeNotifyCookie);
  pHelper = this->_pHelper;
  if ( pHelper )
  {
    CAppListHelper::Destroy(pHelper);
    v6 = this->_pHelper;
    this->_pHelper = 0LL;
    if ( v6 )
      CAppListHelper::Release(v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spItemTileFactory);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spSimpleTileFactory);
  DirectUI::ItemList::~ItemList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
