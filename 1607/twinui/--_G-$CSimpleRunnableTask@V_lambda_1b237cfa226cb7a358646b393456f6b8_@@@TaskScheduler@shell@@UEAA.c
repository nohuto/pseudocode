/*
 * XREFs of ??_G?$CSimpleRunnableTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18014F6F0
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18014F520 (-Release@CRunnableTask@@UEAAKXZ.c)
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18014F588 (--1CRunnableTask@@MEAA@XZ.c)
 *     _lambda_bc8ae8f0c3698d97519da870b6478cba_::__lambda_bc8ae8f0c3698d97519da870b6478cba_ @ 0x18014F7EC (_lambda_bc8ae8f0c3698d97519da870b6478cba_--__lambda_bc8ae8f0c3698d97519da870b6478cba_.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_1b237cfa226cb7a358646b393456f6b8_>::`scalar deleting destructor'(
        CRunnableTask *this,
        char a2)
{
  lambda_bc8ae8f0c3698d97519da870b6478cba_::__lambda_bc8ae8f0c3698d97519da870b6478cba_((char *)this + 72);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
