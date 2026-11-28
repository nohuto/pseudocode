/*
 * XREFs of ?GetState@CCommandStoreShimOverCommandFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18034FC20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x180350878 (-_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 */

__int64 __fastcall CCommandStoreShimOverCommandFolder::GetState(
        CCommandStoreShimOverCommandFolder *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  IUnknown *v9; // rdx
  IUnknown *v10; // rbx
  IUnknown *punk; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *a4 = 1;
  if ( *((_DWORD *)this + 24) )
  {
    punk = 0LL;
    if ( (int)CCommandStoreShimOverCommandFolder::_GetExplorerCommand(
                (CCommandStoreShimOverCommandFolder *)((char *)this - 16),
                (struct IExplorerCommand **)&punk) >= 0 )
    {
      v9 = (IUnknown *)*((_QWORD *)this - 1);
      v10 = punk;
      IUnknown_SetSite(punk, v9);
      v4 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, unsigned int *))v10->lpVtbl[2].AddRef)(
             v10,
             a2,
             a3,
             a4);
      IUnknown_SetSite(v10, 0LL);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v4;
}
