/*
 * XREFs of ??0CStartMenuPin@@QEAA@XZ @ 0x1802B53EC
 * Callers:
 *     ??0?$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z @ 0x1802B52E8 (--0-$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z.c)
 *     ??0?$CComObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z @ 0x1802B5380 (--0-$CComObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

CStartMenuPin *__fastcall CStartMenuPin::CStartMenuPin(CStartMenuPin *this)
{
  memset_0(this, 0, 0x60uLL);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 5) = &CObjectWithSite::`vftable';
  *((_DWORD *)this + 14) = 0;
  *(_QWORD *)this = &CStartMenuPin::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 1) = &CStartMenuPin::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 2) = &CStartMenuPin::`vftable'{for `IFlexibleTaskbarPinnedList'};
  *((_QWORD *)this + 3) = &CStartMenuPin::`vftable'{for `IPinnedListTombstones'};
  *((_QWORD *)this + 4) = &CStartMenuPin::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)this + 5) = &CStartMenuPin::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 12) = &CStartMenuPin::`vftable';
  return this;
}
