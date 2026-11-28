/*
 * XREFs of ?AddIconTask@@YAJPEAUIShellTaskScheduler@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@P6AXPEAXII@Z4IPEAH@Z @ 0x1804AD750
 * Callers:
 *     ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x1804A7E30 (-_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ILClone @ 0x18004F5C0 (ILClone.c)
 *     ILCombine @ 0x1800564E0 (ILCombine.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AddIconTask(
        struct IShellTaskScheduler *a1,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        void (*a5)(void *, unsigned int, unsigned int),
        void *a6,
        unsigned int a7)
{
  LPITEMIDLIST v9; // rax
  LPITEMIDLIST v10; // rdi
  unsigned int v11; // esi
  _DWORD *v12; // rax
  _DWORD *v13; // rbx

  if ( !a1 )
    return 2147942487LL;
  if ( a2 )
    v9 = ILCombine(a3, a4);
  else
    v9 = ILClone(a4);
  v10 = v9;
  v11 = -2147024882;
  v12 = DirectUI::HAllocAndZero((DirectUI *)0x68);
  v13 = v12;
  if ( v12 )
  {
    v12[11] = 0;
    v12[12] = 0;
    *((_QWORD *)v12 + 7) = 0LL;
    v12[16] = 0;
    v12[10] = 1;
    *(_QWORD *)v12 = &CIconTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v12 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v12 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v12 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v12 + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
    *((_QWORD *)v12 + 10) = CMenuSFToolbar::s_IconCallback;
    *((_QWORD *)v12 + 11) = a6;
    v12[24] = a7;
    *((_QWORD *)v12 + 9) = v10;
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    v10 = 0LL;
    v11 = ((__int64 (__fastcall *)(struct IShellTaskScheduler *, _DWORD *, void *, __int64, int))a1->lpVtbl->AddTask)(
            a1,
            v13,
            &unk_180593D78,
            -1LL,
            0x10000000);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  CoTaskMemFree(v10);
  return v11;
}
