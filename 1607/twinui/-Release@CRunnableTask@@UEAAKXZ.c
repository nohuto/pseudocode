/*
 * XREFs of ?Release@CRunnableTask@@UEAAKXZ @ 0x18014F520
 * Callers:
 *     ??$AddTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_1b237cfa226cb7a358646b393456f6b8_@@@Z @ 0x18014F3C4 (--$AddTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_1b.c)
 *     ??$AddTask@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell@@QEAAJK$$QEAHAEBV_lambda_13c76fda1fdc91edad0341cc6a21f570_@@@Z @ 0x18014F464 (--$AddTask@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell@@QEAAJK$$QEAHAEBV_l.c)
 *     ?Release@CRunnableTask@@W7EAAKXZ @ 0x1801DA2B0 (-Release@CRunnableTask@@W7EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBA@EAAKXZ @ 0x1801DA2C0 (-Release@CRunnableTask@@WBA@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBI@EAAKXZ @ 0x1801DA2D0 (-Release@CRunnableTask@@WBI@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WCA@EAAKXZ @ 0x1801DA2E0 (-Release@CRunnableTask@@WCA@EAAKXZ.c)
 * Callees:
 *     ??_G?$CSimpleRunnableTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18014F6F0 (--_G-$CSimpleRunnableTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskScheduler@shell@@UEAA.c)
 *     ??_G?$CSimpleRunnableTaskParam@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18014FC10 (--_G-$CSimpleRunnableTaskParam@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRunnableTask::Release(CRunnableTask *this)
{
  unsigned __int32 v1; // ebx
  __int64 (__fastcall *v3)(CRunnableTask *); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    v3 = *(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)this + 128LL);
    if ( v3 == shell::TaskScheduler::CSimpleRunnableTask<_lambda_1b237cfa226cb7a358646b393456f6b8_>::`scalar deleting destructor' )
    {
      shell::TaskScheduler::CSimpleRunnableTask<_lambda_1b237cfa226cb7a358646b393456f6b8_>::`scalar deleting destructor'(this);
    }
    else if ( v3 == shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>::`scalar deleting destructor' )
    {
      shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>::`scalar deleting destructor'(this);
    }
    else
    {
      ((void (__fastcall *)(CRunnableTask *, __int64))v3)(this, 1LL);
    }
  }
  return v1;
}
