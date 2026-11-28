/*
 * XREFs of ??0CStartMenuPin@@QEAA@XZ @ 0x1802B7744
 * Callers:
 *     ??0?$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z @ 0x1802B7658 (--0-$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z.c)
 *     ??0?$CComObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z @ 0x1802B76E4 (--0-$CComObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

CStartMenuPin *__fastcall CStartMenuPin::CStartMenuPin(CStartMenuPin *this)
{
  memset_0(this, 0, 0x58uLL);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 4) = &CObjectWithSite::`vftable';
  *((_DWORD *)this + 12) = 0;
  *(_QWORD *)this = &CStartMenuPin::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 1) = &CStartMenuPin::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 2) = &CStartMenuPin::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *((_QWORD *)this + 3) = &CStartMenuPin::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)this + 4) = &CStartMenuPin::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 11) = &CStartMenuPin::`vftable';
  return this;
}
