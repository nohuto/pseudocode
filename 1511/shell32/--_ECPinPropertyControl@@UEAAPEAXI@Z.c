/*
 * XREFs of ??_ECPinPropertyControl@@UEAAPEAXI@Z @ 0x1803A8480
 * Callers:
 *     ??_ECPinPropertyControl@@WBA@EAAPEAXI@Z @ 0x18017C7A0 (--_ECPinPropertyControl@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x18003DA70 (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ImageList_Destroy @ 0x18003E84C (ImageList_Destroy.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CPinPropertyControl *__fastcall CPinPropertyControl::`vector deleting destructor'(CPinPropertyControl *this, char a2)
{
  struct _IMAGELIST *v4; // rcx

  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 43);
  v4 = (struct _IMAGELIST *)*((_QWORD *)this + 42);
  if ( v4 )
    ImageList_Destroy(v4);
  CPropertyControlBase::~CPropertyControlBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
