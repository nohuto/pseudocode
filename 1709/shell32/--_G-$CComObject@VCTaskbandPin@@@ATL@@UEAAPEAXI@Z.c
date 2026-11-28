/*
 * XREFs of ??_G?$CComObject@VCTaskbandPin@@@ATL@@UEAAPEAXI@Z @ 0x18002BB14
 * Callers:
 *     ??_E?$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAPEAXI@Z @ 0x180118910 (--_E-$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ @ 0x18002BF3C (--1CPinnedList@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_DWORD *__fastcall ATL::CComObject<CTaskbandPin>::`scalar deleting destructor'(_DWORD *lpMem, char a2)
{
  lpMem[14] = 1;
  *(_QWORD *)lpMem = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IShellExtInit'};
  *((_QWORD *)lpMem + 1) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IContextMenu'};
  *((_QWORD *)lpMem + 2) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *((_QWORD *)lpMem + 3) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IPinnedListTombstones'};
  *((_QWORD *)lpMem + 4) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)lpMem + 5) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)lpMem + 12) = &ATL::CComObject<CTaskbandPin>::`vftable';
  _InterlockedDecrement(&dword_1805F19B8);
  CPinnedList::~CPinnedList((CPinnedList *)lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
