/*
 * XREFs of ??_ECTempAppVisualArray@@UEAAPEAXI@Z @ 0x18048D1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

CTempAppVisualArray *__fastcall CTempAppVisualArray::`vector deleting destructor'(CTempAppVisualArray *this, char a2)
{
  unsigned __int64 i; // rdi

  if ( this->_rgAppVisuals._parray )
  {
    for ( i = 0LL; i < this->_rgAppVisuals._celem; ++i )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_rgAppVisuals._parray[i]);
    CoTaskMemFree(this->_rgAppVisuals._parray);
    this->_rgAppVisuals._parray = 0LL;
  }
  this->_rgAppVisuals._celem = 0LL;
  this->_rgAppVisuals._celemCapacity = 0LL;
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
