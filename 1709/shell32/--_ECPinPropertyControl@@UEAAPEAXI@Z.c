/*
 * XREFs of ??_ECPinPropertyControl@@UEAAPEAXI@Z @ 0x18034B540
 * Callers:
 *     ??_ECPinPropertyControl@@WBA@EAAPEAXI@Z @ 0x180119220 (--_ECPinPropertyControl@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x180016D2C (ImageList_Destroy.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x180094924 (--1CPropertyControlBase@@MEAA@XZ.c)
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
