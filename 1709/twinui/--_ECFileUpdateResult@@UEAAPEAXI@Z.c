/*
 * XREFs of ??_ECFileUpdateResult@@UEAAPEAXI@Z @ 0x1803549E0
 * Callers:
 *     ??_ECFileUpdateResult@@WBA@EAAPEAXI@Z @ 0x180109B80 (--_ECFileUpdateResult@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x180068BF0 (--1CThreadRefTaker@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
CFileUpdateResult *__fastcall CFileUpdateResult::`vector deleting destructor'(CFileUpdateResult *this, char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spsiUpdated);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spsiOriginal);
  this->refcount_ = -1073741823;
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
