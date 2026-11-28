/*
 * XREFs of ?Release@CRunnableTask@@UEAAKXZ @ 0x180095EF0
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___ @ 0x180024B6C (shell--TaskScheduler--AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___.c)
 *     shell::TaskScheduler::AddTask__lambda_13c76fda1fdc91edad0341cc6a21f570__int_ @ 0x180095E34 (shell--TaskScheduler--AddTask__lambda_13c76fda1fdc91edad0341cc6a21f570__int_.c)
 *     shell::TaskScheduler::AddTask__lambda_1b237cfa226cb7a358646b393456f6b8___ @ 0x1800D2DE0 (shell--TaskScheduler--AddTask__lambda_1b237cfa226cb7a358646b393456f6b8___.c)
 *     ?Release@CRunnableTask@@W7EAAKXZ @ 0x1801298F0 (-Release@CRunnableTask@@W7EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBA@EAAKXZ @ 0x180129900 (-Release@CRunnableTask@@WBA@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBI@EAAKXZ @ 0x180129910 (-Release@CRunnableTask@@WBI@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WCA@EAAKXZ @ 0x180129920 (-Release@CRunnableTask@@WCA@EAAKXZ.c)
 * Callees:
 *     ??_G?$CSimpleRunnableTask@V_lambda_d028230cf2c9dd8d931e88c0d27d259a_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x180024C20 (--_G-$CSimpleRunnableTask@V_lambda_d028230cf2c9dd8d931e88c0d27d259a_@@@TaskScheduler@shell@@UEAA.c)
 *     ??_G?$CSimpleRunnableTaskParam@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1800960E0 (--_G-$CSimpleRunnableTaskParam@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell.c)
 *     ??_G?$CSimpleRunnableTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1800D2E90 (--_G-$CSimpleRunnableTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskScheduler@shell@@UEAA.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRunnableTask::Release(CRunnableTask *this)
{
  unsigned __int32 v1; // ebx
  void (__fastcall *v3)(CRunnableTask *); // rax

  v1 = _InterlockedDecrement(&this->_cRef);
  if ( !v1 && this )
  {
    v3 = this->~CRunnableTask;
    if ( (char *)v3 == (char *)shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>::`scalar deleting destructor' )
    {
      shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>::`scalar deleting destructor'(
        (shell::TaskScheduler::CSimpleRunnableTaskParam<<lambda_13c76fda1fdc91edad0341cc6a21f570>,int> *)this,
        1u);
    }
    else if ( (char *)v3 == (char *)shell::TaskScheduler::CSimpleRunnableTask<_lambda_d028230cf2c9dd8d931e88c0d27d259a_>::`scalar deleting destructor' )
    {
      shell::TaskScheduler::CSimpleRunnableTask<_lambda_d028230cf2c9dd8d931e88c0d27d259a_>::`scalar deleting destructor'(
        (shell::TaskScheduler::CSimpleRunnableTask<<lambda_d028230cf2c9dd8d931e88c0d27d259a> > *)this,
        1);
    }
    else if ( (char *)v3 == (char *)shell::TaskScheduler::CSimpleRunnableTask<_lambda_1b237cfa226cb7a358646b393456f6b8_>::`scalar deleting destructor' )
    {
      shell::TaskScheduler::CSimpleRunnableTask<_lambda_1b237cfa226cb7a358646b393456f6b8_>::`scalar deleting destructor'(
        (shell::TaskScheduler::CSimpleRunnableTask<<lambda_1b237cfa226cb7a358646b393456f6b8> > *)this,
        1u);
    }
    else
    {
      ((void (__fastcall *)(CRunnableTask *, __int64))v3)(this, 1LL);
    }
  }
  return v1;
}
