/*
 * XREFs of ??$AddTask@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell@@QEAAJK$$QEAHAEBV_lambda_13c76fda1fdc91edad0341cc6a21f570_@@@Z @ 0x18014F464
 * Callers:
 *     ?_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@@Z @ 0x1800E01F0 (-_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelay.c)
 * Callees:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18014F520 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ??0?$CSimpleRunnableTaskParam@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell@@QEAA@AEBV_lambda_13c76fda1fdc91edad0341cc6a21f570_@@$$QEAH@Z @ 0x18014FCE8 (--0-$CSimpleRunnableTaskParam@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v7; // rax
  CRunnableTask *v8; // rbx
  unsigned int v9; // edi
  unsigned int (__fastcall *v10)(CRunnableTask *__hidden); // rax

  v7 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = (CRunnableTask *)shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>::CSimpleRunnableTaskParam<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>(
                            v7,
                            a4,
                            a3);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, CRunnableTask *, __int64, __int64, int))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v8,
           a1,
           a1,
           0x7FFFFFFF);
    v10 = *(unsigned int (__fastcall **)(CRunnableTask *__hidden))(*(_QWORD *)v8 + 16LL);
    if ( v10 == CRunnableTask::Release )
      CRunnableTask::Release(v8);
    else
      v10(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
