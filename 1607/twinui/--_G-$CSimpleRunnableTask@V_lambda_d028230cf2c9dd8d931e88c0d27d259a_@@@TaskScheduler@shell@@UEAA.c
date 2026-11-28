/*
 * XREFs of ??_G?$CSimpleRunnableTask@V_lambda_d028230cf2c9dd8d931e88c0d27d259a_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x180285E70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18014F588 (--1CRunnableTask@@MEAA@XZ.c)
 *     _lambda_d028230cf2c9dd8d931e88c0d27d259a_::__lambda_d028230cf2c9dd8d931e88c0d27d259a_ @ 0x180285B00 (_lambda_d028230cf2c9dd8d931e88c0d27d259a_--__lambda_d028230cf2c9dd8d931e88c0d27d259a_.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_d028230cf2c9dd8d931e88c0d27d259a_>::`scalar deleting destructor'(
        CRunnableTask *this,
        char a2)
{
  lambda_d028230cf2c9dd8d931e88c0d27d259a_::__lambda_d028230cf2c9dd8d931e88c0d27d259a_((__int64)this + 72);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
