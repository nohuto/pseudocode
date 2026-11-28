/*
 * XREFs of ??_G?$CSimpleRunnableTaskParam@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1800960E0
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x180095EF0 (-Release@CRunnableTask@@UEAAKXZ.c)
 * Callees:
 *     _lambda_13c76fda1fdc91edad0341cc6a21f570_::__lambda_13c76fda1fdc91edad0341cc6a21f570_ @ 0x18008AB2C (_lambda_13c76fda1fdc91edad0341cc6a21f570_--__lambda_13c76fda1fdc91edad0341cc6a21f570_.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180095F6C (--1CRunnableTask@@MEAA@XZ.c)
 */

shell::TaskScheduler::CSimpleRunnableTaskParam<<lambda_13c76fda1fdc91edad0341cc6a21f570>,int> *__fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>::`scalar deleting destructor'(
        shell::TaskScheduler::CSimpleRunnableTaskParam<<lambda_13c76fda1fdc91edad0341cc6a21f570>,int> *this,
        char a2)
{
  lambda_13c76fda1fdc91edad0341cc6a21f570_::__lambda_13c76fda1fdc91edad0341cc6a21f570_(&this->_func.spDelayedActivation._marshal);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
