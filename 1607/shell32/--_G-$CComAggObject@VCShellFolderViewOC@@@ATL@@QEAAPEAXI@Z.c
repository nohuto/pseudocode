/*
 * XREFs of ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1804BDA20
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804BF000 (-CreateInstance@-$CComCreator@V-$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID.c)
 *     ?Release@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1804C1EE0 (-Release@-$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CShellFolderViewOC@@IEAA@XZ @ 0x1804BD984 (--1CShellFolderViewOC@@IEAA@XZ.c)
 */

void *__fastcall ATL::CComAggObject<CShellFolderViewOC>::`scalar deleting destructor'(void *lpMem)
{
  *((_DWORD *)lpMem + 2) = 1;
  *(_QWORD *)lpMem = &ATL::CComAggObject<CShellFolderViewOC>::`vftable';
  _InterlockedDecrement(&dword_1806BE598);
  CShellFolderViewOC::~CShellFolderViewOC((CShellFolderView **)lpMem + 2);
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
