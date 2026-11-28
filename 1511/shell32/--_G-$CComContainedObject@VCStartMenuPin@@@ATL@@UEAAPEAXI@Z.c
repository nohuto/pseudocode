/*
 * XREFs of ??_G?$CComContainedObject@VCStartMenuPin@@@ATL@@UEAAPEAXI@Z @ 0x1803B0808
 * Callers:
 *     ??_E?$CComContainedObject@VCStartMenuPin@@@ATL@@WCA@EAAPEAXI@Z @ 0x18017C980 (--_E-$CComContainedObject@VCStartMenuPin@@@ATL@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPinnedList@@UEAA@XZ @ 0x180113824 (--1CPinnedList@@UEAA@XZ.c)
 */

CPinnedList *__fastcall ATL::CComContainedObject<CStartMenuPin>::`scalar deleting destructor'(
        CPinnedList *lpMem,
        char a2)
{
  CPinnedList::~CPinnedList(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
