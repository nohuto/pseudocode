/*
 * XREFs of ??_ECFileUpdateResult@@UEAAPEAXI@Z @ 0x18046EBB0
 * Callers:
 *     ??_ECFileUpdateResult@@WBA@EAAPEAXI@Z @ 0x1801E8200 (--_ECFileUpdateResult@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSTARequiringThreadRefTaker@@UEAA@XZ @ 0x18002CE78 (--1CSTARequiringThreadRefTaker@@UEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=4
CFileUpdateResult *__fastcall CFileUpdateResult::`vector deleting destructor'(CFileUpdateResult *this, char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 7) = -1073741823;
  CSTARequiringThreadRefTaker::~CSTARequiringThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
