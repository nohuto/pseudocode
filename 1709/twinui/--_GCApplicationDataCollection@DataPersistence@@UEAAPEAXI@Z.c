/*
 * XREFs of ??_GCApplicationDataCollection@DataPersistence@@UEAAPEAXI@Z @ 0x180229540
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180033F20 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

DataPersistence::CApplicationDataCollection *__fastcall DataPersistence::CApplicationDataCollection::`scalar deleting destructor'(
        DataPersistence::CApplicationDataCollection *this,
        char a2)
{
  unsigned __int64 i; // rdi

  if ( this->_rgspApplicationData._parray )
  {
    for ( i = 0LL; i < this->_rgspApplicationData._celem; ++i )
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_rgspApplicationData._parray[i]);
    CoTaskMemFree(this->_rgspApplicationData._parray);
    this->_rgspApplicationData._parray = 0LL;
  }
  this->_rgspApplicationData._celem = 0LL;
  this->_rgspApplicationData._celemCapacity = 0LL;
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
