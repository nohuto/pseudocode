/*
 * XREFs of ??_G?$CSimpleRunnableTaskParam@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18014FC10
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18014F520 (-Release@CRunnableTask@@UEAAKXZ.c)
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18014F588 (--1CRunnableTask@@MEAA@XZ.c)
 *     _lambda_13c76fda1fdc91edad0341cc6a21f570_::__lambda_13c76fda1fdc91edad0341cc6a21f570_ @ 0x18014FD98 (_lambda_13c76fda1fdc91edad0341cc6a21f570_--__lambda_13c76fda1fdc91edad0341cc6a21f570_.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>::`scalar deleting destructor'(
        CRunnableTask *this,
        char a2)
{
  lambda_13c76fda1fdc91edad0341cc6a21f570_::__lambda_13c76fda1fdc91edad0341cc6a21f570_((char *)this + 72);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
