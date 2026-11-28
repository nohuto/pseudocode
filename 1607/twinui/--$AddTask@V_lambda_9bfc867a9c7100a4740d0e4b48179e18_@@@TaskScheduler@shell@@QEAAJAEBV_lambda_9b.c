/*
 * XREFs of ??$AddTask@V_lambda_9bfc867a9c7100a4740d0e4b48179e18_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_9bfc867a9c7100a4740d0e4b48179e18_@@@Z @ 0x180400348
 * Callers:
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x1804030F0 (-_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$CSimpleRunnableTask@V_lambda_9bfc867a9c7100a4740d0e4b48179e18_@@@TaskScheduler@shell@@QEAA@AEBV_lambda_9bfc867a9c7100a4740d0e4b48179e18_@@@Z @ 0x1804007B4 (--0-$CSimpleRunnableTask@V_lambda_9bfc867a9c7100a4740d0e4b48179e18_@@@TaskScheduler@shell@@QEAA@.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask<_lambda_9bfc867a9c7100a4740d0e4b48179e18_>(__int64 a1, __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rbx
  unsigned int v6; // edi

  v4 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = shell::TaskScheduler::CSimpleRunnableTask<_lambda_9bfc867a9c7100a4740d0e4b48179e18_>::CSimpleRunnableTask<_lambda_9bfc867a9c7100a4740d0e4b48179e18_>(
           v4,
           a2);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v5,
           a1,
           a1,
           0x10000000);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
