/*
 * XREFs of ??$AddTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_1b237cfa226cb7a358646b393456f6b8_@@@Z @ 0x18014F3C4
 * Callers:
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x18014E420 (-QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4Multitask.c)
 * Callees:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18014F520 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ??0?$CSimpleRunnableTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskScheduler@shell@@QEAA@AEBV_lambda_1b237cfa226cb7a358646b393456f6b8_@@@Z @ 0x18014F734 (--0-$CSimpleRunnableTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskScheduler@shell@@QEAA@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask<_lambda_1b237cfa226cb7a358646b393456f6b8_>(__int64 a1, __int64 a2)
{
  void *v4; // rax
  CRunnableTask *v5; // rbx
  unsigned int v6; // edi
  unsigned int (__fastcall *v7)(CRunnableTask *__hidden); // rax

  v4 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = (CRunnableTask *)shell::TaskScheduler::CSimpleRunnableTask<_lambda_1b237cfa226cb7a358646b393456f6b8_>::CSimpleRunnableTask<_lambda_1b237cfa226cb7a358646b393456f6b8_>(
                            v4,
                            a2);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, CRunnableTask *, __int64, __int64, int))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v5,
           a1,
           a1,
           0x10000000);
    v7 = *(unsigned int (__fastcall **)(CRunnableTask *__hidden))(*(_QWORD *)v5 + 16LL);
    if ( v7 == CRunnableTask::Release )
      CRunnableTask::Release(v5);
    else
      v7(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
