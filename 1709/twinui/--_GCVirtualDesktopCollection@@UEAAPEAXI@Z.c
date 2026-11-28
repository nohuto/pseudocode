/*
 * XREFs of ??_GCVirtualDesktopCollection@@UEAAPEAXI@Z @ 0x180446080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x180021AE0 (-InternalRelease@-$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ @ 0x18006A434 (-InternalRelease@-$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CVirtualDesktopCollection *__fastcall CVirtualDesktopCollection::`scalar deleting destructor'(
        CVirtualDesktopCollection *this,
        char a2)
{
  unsigned __int64 i; // rdi

  if ( this->_rgDesktops._parray )
  {
    for ( i = 0LL; i < this->_rgDesktops._celem; ++i )
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&this->_rgDesktops._parray[i]);
    CoTaskMemFree(this->_rgDesktops._parray);
    this->_rgDesktops._parray = 0LL;
  }
  this->_rgDesktops._celem = 0LL;
  this->_rgDesktops._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&this->_spUniversalDesktop);
  Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::InternalRelease(&this->_spPersistence);
  Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease(&this->_spDesktopFactory);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
