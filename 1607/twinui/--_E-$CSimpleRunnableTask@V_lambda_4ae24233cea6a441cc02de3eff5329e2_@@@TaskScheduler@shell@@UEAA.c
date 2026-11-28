/*
 * XREFs of ??_E?$CSimpleRunnableTask@V_lambda_4ae24233cea6a441cc02de3eff5329e2_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18058F4A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18014F588 (--1CRunnableTask@@MEAA@XZ.c)
 *     _lambda_4ae24233cea6a441cc02de3eff5329e2_::__lambda_4ae24233cea6a441cc02de3eff5329e2_ @ 0x18058F3A0 (_lambda_4ae24233cea6a441cc02de3eff5329e2_--__lambda_4ae24233cea6a441cc02de3eff5329e2_.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_4ae24233cea6a441cc02de3eff5329e2_>::`vector deleting destructor'(
        CRunnableTask *this,
        char a2)
{
  lambda_4ae24233cea6a441cc02de3eff5329e2_::__lambda_4ae24233cea6a441cc02de3eff5329e2_((__int64)this + 72);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
