/*
 * XREFs of ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z @ 0x1803C1794
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1803C17D8 (-CreateInstance@-$CComCreator@V-$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEA.c)
 *     ?Release@?$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x1803C1A00 (-Release@-$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPinnedList@@UEAA@XZ @ 0x180113824 (--1CPinnedList@@UEAA@XZ.c)
 */

_DWORD *__fastcall ATL::CComAggObject<CStartMenuPin>::`scalar deleting destructor'(_DWORD *lpMem)
{
  lpMem[2] = 1;
  *(_QWORD *)lpMem = &ATL::CComAggObject<CStartMenuPin>::`vftable';
  _InterlockedDecrement(&dword_18070B988);
  CPinnedList::~CPinnedList((CPinnedList *)(lpMem + 4));
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
