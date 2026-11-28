/*
 * XREFs of CFilterTask_CreateInstance @ 0x1803DFF60
 * Callers:
 *     ?_BeginFilterTask@CItemSetOperations@@AEAAJPEAUIItemSetOperationCallback@@@Z @ 0x18028B140 (-_BeginFilterTask@CItemSetOperations@@AEAAJPEAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@CFilterTask@@QEAAJPEBUFILTER_TASK_INIT_DATA@@@Z @ 0x1803DBF40 (-Initialize@CFilterTask@@QEAAJPEBUFILTER_TASK_INIT_DATA@@@Z.c)
 */

__int64 __fastcall CFilterTask_CreateInstance(struct FILTER_TASK_INIT_DATA *a1, _QWORD *a2)
{
  int v4; // edi
  CFilterTask *v5; // rax
  CFilterTask *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CFilterTask *)operator new((DirectUI *)0x90, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 5) = 1LL;
    *((_DWORD *)v5 + 12) = 2;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_DWORD *)v5 + 16) = 0;
    *(_QWORD *)v5 = &CFilterTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v5 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v5 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v5 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v5 + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
    *((_QWORD *)v5 + 9) = 0LL;
    *((_QWORD *)v5 + 10) = 0LL;
    *((_QWORD *)v5 + 11) = 0LL;
    *((_QWORD *)v5 + 12) = 0LL;
    *((_QWORD *)v5 + 13) = 0LL;
    *((_QWORD *)v5 + 14) = 0LL;
    *((_QWORD *)v5 + 15) = 200LL;
    *((_QWORD *)v5 + 16) = 0LL;
    *((_QWORD *)v5 + 17) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = CFilterTask::Initialize(v6, a1);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CFilterTask *, GUID *, _QWORD *))v6)(
             v6,
             &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
             a2);
    (*(void (__fastcall **)(CFilterTask *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
