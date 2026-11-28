/*
 * XREFs of ?GetState@CCommandStoreShimOverCommandFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180309530
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x18030A47C (-_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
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
  IUnknown *punk; // [rsp+40h] [rbp+8h] BYREF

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
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v4;
}
