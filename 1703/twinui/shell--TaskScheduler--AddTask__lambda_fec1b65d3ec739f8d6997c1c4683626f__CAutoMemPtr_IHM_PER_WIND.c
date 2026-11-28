/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___ @ 0x1802D2B44
 * Callers:
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x1802D3C1C (-_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnkno.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___(
        __int64 param,
        CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT> *dwPriority,
        const CInputHostLayout::_SubmitWindowNotificationTask::__l8::<lambda_fec1b65d3ec739f8d6997c1c4683626f> *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  __int64 v7; // rax
  unsigned int v8; // edi

  v5 = operator new(0x58uLL, &std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v5[5] = 1LL;
    *((_DWORD *)v5 + 12) = 0;
    v5[7] = 0LL;
    *((_DWORD *)v5 + 16) = 0;
    *v5 = shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::_vftable_;
    v5[1] = CAppBarTask::`vftable'{for `IServiceProvider'};
    v5[2] = CAppBarTask::`vftable'{for `IQueryContinue'};
    v5[3] = CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
    v5[4] = CAppBarTask::`vftable'{for `ITestRunnableTask'};
    v5[10] = 0LL;
    v7 = *(_QWORD *)a3;
    *(_QWORD *)a3 = 0LL;
    v6[10] = v7;
  }
  else
  {
    v6 = 0LL;
  }
  v8 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64, __int64, int))(**(_QWORD **)(param + 16) + 24LL))(
           *(_QWORD *)(param + 16),
           v6,
           param,
           param,
           0x10000000);
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  return v8;
}
