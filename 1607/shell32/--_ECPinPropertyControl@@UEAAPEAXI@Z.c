/*
 * XREFs of ??_ECPinPropertyControl@@UEAAPEAXI@Z @ 0x1801775F0
 * Callers:
 *     ??_ECPinPropertyControl@@WBA@EAAPEAXI@Z @ 0x1801BA280 (--_ECPinPropertyControl@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x18011F0F4 (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ImageList_Destroy @ 0x18011FEA0 (ImageList_Destroy.c)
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
