/*
 * XREFs of ??_G?$CComObject@VCTaskbandPin@@@ATL@@UEAAPEAXI@Z @ 0x180113568
 * Callers:
 *     ??_E?$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAPEAXI@Z @ 0x18017C990 (--_E-$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPinnedList@@UEAA@XZ @ 0x180113824 (--1CPinnedList@@UEAA@XZ.c)
 */

_DWORD *__fastcall ATL::CComObject<CTaskbandPin>::`scalar deleting destructor'(_DWORD *lpMem, char a2)
{
  lpMem[12] = 1;
  *(_QWORD *)lpMem = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IShellExtInit'};
  *((_QWORD *)lpMem + 1) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IContextMenu'};
  *((_QWORD *)lpMem + 2) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IPinnedList2'};
  *((_QWORD *)lpMem + 3) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)lpMem + 4) = &ATL::CComObject<CTaskbandPin>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)lpMem + 11) = &ATL::CComObject<CTaskbandPin>::`vftable';
  _InterlockedDecrement(&dword_18070B988);
  CPinnedList::~CPinnedList((CPinnedList *)lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
