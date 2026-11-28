/*
 * XREFs of ??_G?$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x18043D944
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18043E73C (-CreateInstance@-$CComCreator@V-$CComObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@P.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x180441AD0 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ @ 0x18043D5CC (--1-$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ.c)
 */

void *__fastcall ATL::CComObject<CShellFolderViewOC>::`scalar deleting destructor'(void *lpMem)
{
  ATL::CComObject<CShellFolderViewOC>::~CComObject<CShellFolderViewOC>((__int64)lpMem);
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
