/*
 * XREFs of ??0CTaskbandPin@@QEAA@XZ @ 0x180030C90
 * Callers:
 *     ??0?$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z @ 0x1800309E8 (--0-$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z.c)
 *     ??0?$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z @ 0x180334ABC (--0-$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

CTaskbandPin *__fastcall CTaskbandPin::CTaskbandPin(CTaskbandPin *this)
{
  memset_0(this, 0, 0x58uLL);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 4) = &CObjectWithSite::`vftable';
  *((_DWORD *)this + 12) = 0;
  *(_QWORD *)this = &CTaskbandPin::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 1) = &CTaskbandPin::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 2) = &CTaskbandPin::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *((_QWORD *)this + 3) = &CTaskbandPin::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)this + 4) = &CTaskbandPin::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 11) = &CTaskbandPin::`vftable';
  return this;
}
