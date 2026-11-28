/*
 * XREFs of ??_G?$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z @ 0x180334CB0
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180334DDC (-CreateInstance@-$CComCreator@V-$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAP.c)
 *     ?Release@?$CComAggObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x180335600 (-Release@-$CComAggObject@VCTaskbandPin@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ @ 0x180030498 (--1CPinnedList@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_DWORD *__fastcall ATL::CComAggObject<CTaskbandPin>::`scalar deleting destructor'(_DWORD *lpMem)
{
  lpMem[2] = 1;
  *(_QWORD *)lpMem = &ATL::CComAggObject<CTaskbandPin>::`vftable';
  _InterlockedDecrement(&dword_1805EE868);
  CPinnedList::~CPinnedList((CPinnedList *)(lpMem + 4));
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
