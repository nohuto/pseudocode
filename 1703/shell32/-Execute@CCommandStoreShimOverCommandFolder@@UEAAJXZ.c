/*
 * XREFs of ?Execute@CCommandStoreShimOverCommandFolder@@UEAAJXZ @ 0x1802B8F00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x1802B9C14 (-_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 */

__int64 __fastcall CCommandStoreShimOverCommandFolder::Execute(CCommandStoreShimOverCommandFolder *this)
{
  signed int ExplorerCommand; // edi
  IUnknown *v3; // rbx
  IUnknown *punk; // [rsp+30h] [rbp+8h] BYREF

  ExplorerCommand = *((_DWORD *)this + 22) == 0 ? 0x8000FFFF : 0;
  if ( *((_DWORD *)this + 22) )
  {
    punk = 0LL;
    ExplorerCommand = CCommandStoreShimOverCommandFolder::_GetExplorerCommand(
                        (CCommandStoreShimOverCommandFolder *)((char *)this - 24),
                        (struct IExplorerCommand **)&punk);
    if ( ExplorerCommand >= 0 )
    {
      v3 = punk;
      IUnknown_SetSite(punk, *((IUnknown **)this - 2));
      ExplorerCommand = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))v3->lpVtbl[2].Release)(
                          v3,
                          *((_QWORD *)this + 5),
                          0LL);
      IUnknown_SetSite(v3, 0LL);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
  }
  return (unsigned int)ExplorerCommand;
}
