/*
 * XREFs of ?AddMNEnumTask@@YAJPEAUIShellTaskScheduler@@PEAVCMNLock@@PEAUMNITEM@@@Z @ 0x18052A648
 * Callers:
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x180518400 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18011D408 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AddMNEnumTask(struct IShellTaskScheduler *a1, struct CMNLock *a2, struct MNITEM *a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  IUnknown *v8; // r8
  const struct _ITEMIDLIST_RELATIVE *v9; // rdi
  int v10; // edi

  v6 = DirectUI::HAllocAndZero((DirectUI *)0x70);
  v7 = v6;
  if ( v6 )
  {
    v6[11] = 0;
    *((_QWORD *)v6 + 7) = 0LL;
    v6[16] = 0;
    v6[10] = 1;
    v6[12] = 3;
    *(_QWORD *)v6 = &CMNEnumTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v6 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v6 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v6 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v6 + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
    *((_QWORD *)v6 + 10) = 0LL;
    *((_QWORD *)v6 + 12) = 0LL;
    v6[26] = *(_DWORD *)a3;
    v6[27] = *((_DWORD *)a3 + 1);
    *((_QWORD *)v6 + 9) = a2;
    _InterlockedAdd((volatile signed __int32 *)a2 + 26, 1u);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = (IUnknown *)*((_QWORD *)a3 + 2);
    v9 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)a3 + 1);
    if ( v8 )
      CMarshaledInterface::Marshal((__int64 *)v7 + 12, &GUID_00000000_0000_0000_c000_000000000046, v8, 1);
    v10 = SHILClone(v9, (struct _ITEMIDLIST_RELATIVE **)v7 + 11);
    if ( v10 >= 0 )
      v10 = ((__int64 (__fastcall *)(struct IShellTaskScheduler *, _DWORD *, void *, __int64, int))a1->lpVtbl->AddTask)(
              a1,
              v7,
              &TASKID_BackgroundMNEnum,
              -1LL,
              0x10000000);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
