/*
 * XREFs of ??0?$CComObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z @ 0x180150A14
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18014FCD4 (-CreateInstance@-$CComCreator@V-$CComObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ??0CStartMenuPin@@QEAA@XZ @ 0x180150ACC (--0CStartMenuPin@@QEAA@XZ.c)
 */

CStartMenuPin *__fastcall ATL::CComObject<CStartMenuPin>::CComObject<CStartMenuPin>(CStartMenuPin *a1)
{
  CStartMenuPin::CStartMenuPin(a1);
  *(_QWORD *)a1 = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IShellExtInit'};
  *((_QWORD *)a1 + 1) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IContextMenu'};
  *((_QWORD *)a1 + 2) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *((_QWORD *)a1 + 3) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)a1 + 4) = &ATL::CComObject<CStartMenuPin>::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)a1 + 11) = &ATL::CComObject<CStartMenuPin>::`vftable';
  _InterlockedIncrement(&dword_1806BE598);
  return a1;
}
