/*
 * XREFs of ??_G?$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z @ 0x180345B10
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180345E64 (-CreateInstance@-$CComCreator@V-$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@P.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ @ 0x180346860 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InitNew@CClientExtractIcon@@UEAAJXZ @ 0x180346190 (-InitNew@CClientExtractIcon@@UEAAJXZ.c)
 */

_QWORD *__fastcall ATL::CComObject<CClientExtractIcon>::`scalar deleting destructor'(_QWORD *lpMem)
{
  CClientExtractIcon *v2; // rcx

  *lpMem = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IShellExtInit'};
  lpMem[1] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IExtractIconW'};
  lpMem[2] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IExtractIconA'};
  lpMem[3] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IContextMenu'};
  v2 = (CClientExtractIcon *)(lpMem + 4);
  *((_DWORD *)lpMem + 16) = 1;
  *(_QWORD *)v2 = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IPersistPropertyBag'};
  lpMem[5] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IServiceProvider'};
  lpMem[6] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `IShellFolder'};
  lpMem[7] = &ATL::CComObject<CClientExtractIcon>::`vftable'{for `ICreatingProcess'};
  _InterlockedDecrement(&dword_1805F19B8);
  CClientExtractIcon::InitNew(v2);
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
