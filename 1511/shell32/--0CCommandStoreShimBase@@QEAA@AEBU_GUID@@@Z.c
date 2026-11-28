/*
 * XREFs of ??0CCommandStoreShimBase@@QEAA@AEBU_GUID@@@Z @ 0x180308C78
 * Callers:
 *     ??0CCommandStoreShimOverCommandFolder@@QEAA@AEBU_GUID@@@Z @ 0x180308CE8 (--0CCommandStoreShimOverCommandFolder@@QEAA@AEBU_GUID@@@Z.c)
 *     ??0CCommandStoreShimOverIContextMenuCB@@QEAA@XZ @ 0x180308D48 (--0CCommandStoreShimOverIContextMenuCB@@QEAA@XZ.c)
 *     ??0CExplorerCommandStateOverIContextMenu@@QEAA@XZ @ 0x180308E50 (--0CExplorerCommandStateOverIContextMenu@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CCommandStoreShimBase *__fastcall CCommandStoreShimBase::CCommandStoreShimBase(
        CCommandStoreShimBase *this,
        const struct _GUID *a2)
{
  CCommandStoreShimBase *result; // rax

  *((_DWORD *)this + 14) = 1;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CCommandStoreShimBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCommandStoreShimBase::`vftable'{for `IExplorerCommandState'};
  *((_QWORD *)this + 3) = &CCommandStoreShimBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 4) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 5) = &CCommandStoreShimBase::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 6) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IInitializeCommand'};
  result = this;
  *((_QWORD *)this + 8) = 0LL;
  *(struct _GUID *)((char *)this + 72) = *a2;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 28) = 0;
  return result;
}
