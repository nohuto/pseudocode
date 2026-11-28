/*
 * XREFs of ??_G?$CComObject@VCTaskbandPin@@@ATL@@UEAAPEAXI@Z @ 0x180043004
 * Callers:
 *     ??_E?$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAPEAXI@Z @ 0x1801B9160 (--_E-$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ @ 0x18004330C (--1CPinnedList@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_DWORD *__fastcall ATL::CComObject<CTaskbandPin>::`scalar deleting destructor'(_DWORD *lpMem, char a2)
{
  lpMem[12] = 1;
  *(_QWORD *)lpMem = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IShellExtInit'};
  *((_QWORD *)lpMem + 1) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IContextMenu'};
  *((_QWORD *)lpMem + 2) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *((_QWORD *)lpMem + 3) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)lpMem + 4) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)lpMem + 11) = &ATL::CComObject<CTaskbandPin>::`vftable';
  _InterlockedDecrement(&dword_1806BE598);
  CPinnedList::~CPinnedList((CPinnedList *)lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
