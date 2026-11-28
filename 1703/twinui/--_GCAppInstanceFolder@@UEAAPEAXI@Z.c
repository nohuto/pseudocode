/*
 * XREFs of ??_GCAppInstanceFolder@@UEAAPEAXI@Z @ 0x180376C90
 * Callers:
 *     ??_ECAppInstanceFolder@@WCI@EAAPEAXI@Z @ 0x180133EC0 (--_ECAppInstanceFolder@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ @ 0x180376A40 (--1-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
CAppInstanceFolder *__fastcall CAppInstanceFolder::`scalar deleting destructor'(CAppInstanceFolder *this, char a2)
{
  _ITEMIDLIST_ABSOLUTE *obj; // rcx

  obj = this->_spidl._obj;
  this->_spidl._obj = 0LL;
  CoTaskMemFree(obj);
  CItemIDFactory<APPINSTITEM,1346449985>::~CItemIDFactory<APPINSTITEM,1346449985>(&this->CItemIDFactory<APPINSTITEM,1346449985>);
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
