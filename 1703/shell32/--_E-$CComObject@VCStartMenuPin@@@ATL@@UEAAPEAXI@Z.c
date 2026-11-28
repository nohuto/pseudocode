/*
 * XREFs of ??_E?$CComObject@VCStartMenuPin@@@ATL@@UEAAPEAXI@Z @ 0x1802B7828
 * Callers:
 *     ??_E?$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAPEAXI@Z @ 0x1801163A0 (--_E-$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPinnedList@@UEAA@XZ @ 0x180030498 (--1CPinnedList@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_DWORD *__fastcall ATL::CComObject<CStartMenuPin>::`vector deleting destructor'(_DWORD *lpMem, char a2)
{
  lpMem[12] = 1;
  *(_QWORD *)lpMem = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IShellExtInit'};
  *((_QWORD *)lpMem + 1) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IContextMenu'};
  *((_QWORD *)lpMem + 2) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *((_QWORD *)lpMem + 3) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)lpMem + 4) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)lpMem + 11) = &ATL::CComObject<CStartMenuPin>::`vftable';
  _InterlockedDecrement(&dword_1805EE868);
  CPinnedList::~CPinnedList((CPinnedList *)lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
