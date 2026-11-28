/*
 * XREFs of ??_ECPinPropertyControl@@UEAAPEAXI@Z @ 0x18034CFA0
 * Callers:
 *     ??_ECPinPropertyControl@@WBA@EAAPEAXI@Z @ 0x180118A20 (--_ECPinPropertyControl@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ImageList_Destroy @ 0x1800318F0 (ImageList_Destroy.c)
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x180031CC4 (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CPinPropertyControl *__fastcall CPinPropertyControl::`vector deleting destructor'(CPinPropertyControl *this, char a2)
{
  struct _IMAGELIST *v4; // rcx

  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 43);
  v4 = (struct _IMAGELIST *)*((_QWORD *)this + 42);
  if ( v4 )
    ImageList_Destroy(v4);
  CPropertyControlBase::~CPropertyControlBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
