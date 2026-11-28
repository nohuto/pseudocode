/*
 * XREFs of ??1CViewFilterFactory@@QEAA@XZ @ 0x18039E614
 * Callers:
 *     _CPickerController::_CPickerController_::_1_::dtor$10 @ 0x18039E369 (_CPickerController--_CPickerController_--_1_--dtor$10.c)
 *     _CPickerController::CPickerController_::_1_::dtor$10 @ 0x1803AC8D9 (_CPickerController--CPickerController_--_1_--dtor$10.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CViewFilterFactory::~CViewFilterFactory(CViewFilterFactory *this)
{
  HSTRING__ *hstring; // rcx
  unsigned __int64 i; // rdi

  hstring = this->_strFileExtensions._hstring;
  if ( hstring )
    WindowsDeleteString(hstring);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spExtensionsOrCondition);
  if ( this->_rgLeafFilterConditions._parray )
  {
    for ( i = 0LL; i < this->_rgLeafFilterConditions._celem; ++i )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_rgLeafFilterConditions._parray[i]);
    CoTaskMemFree(this->_rgLeafFilterConditions._parray);
    this->_rgLeafFilterConditions._parray = 0LL;
  }
  this->_rgLeafFilterConditions._celem = 0LL;
  this->_rgLeafFilterConditions._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spVectorViewFileExtensions);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)this);
}
