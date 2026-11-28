/*
 * XREFs of ??0?$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z @ 0x18034E450
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18034E578 (-CreateInstance@-$CComCreator@V-$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEA.c)
 * Callees:
 *     ??0CStartMenuPin@@QEAA@XZ @ 0x180150ACC (--0CStartMenuPin@@QEAA@XZ.c)
 */

__int64 __fastcall ATL::CComAggObject<CStartMenuPin>::CComAggObject<CStartMenuPin>(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &ATL::CComAggObject<CStartMenuPin>::`vftable';
  CStartMenuPin::CStartMenuPin((CStartMenuPin *)(a1 + 16));
  *(_QWORD *)(a1 + 64) = a2;
  *(_QWORD *)(a1 + 16) = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `IShellExtInit'};
  *(_QWORD *)(a1 + 24) = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `IContextMenu'};
  *(_QWORD *)(a1 + 32) = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *(_QWORD *)(a1 + 40) = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)(a1 + 48) = &ATL::CComContainedObject<CStartMenuPin>::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(a1 + 104) = &ATL::CComContainedObject<CStartMenuPin>::`vftable';
  _InterlockedIncrement(&dword_1806BE598);
  return a1;
}
