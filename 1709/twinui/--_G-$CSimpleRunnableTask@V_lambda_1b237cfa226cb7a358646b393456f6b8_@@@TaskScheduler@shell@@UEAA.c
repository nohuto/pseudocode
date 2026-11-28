/*
 * XREFs of ??_G?$CSimpleRunnableTask@V_lambda_1b237cfa226cb7a358646b393456f6b8_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1800DAFC0
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x180027DC0 (-Release@CRunnableTask@@UEAAKXZ.c)
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180027E3C (--1CRunnableTask@@MEAA@XZ.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18003EFCC (--1CMarshaledInterface@@QEAA@XZ.c)
 */

shell::TaskScheduler::CSimpleRunnableTask<<lambda_1b237cfa226cb7a358646b393456f6b8> > *__fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_1b237cfa226cb7a358646b393456f6b8_>::`scalar deleting destructor'(
        shell::TaskScheduler::CSimpleRunnableTask<<lambda_1b237cfa226cb7a358646b393456f6b8> > *this,
        char a2)
{
  CMarshaledInterface::~CMarshaledInterface(&this->_func.spMTVManagerMarshaled);
  CMarshaledInterface::~CMarshaledInterface(&this->_func.spMTVTaskCallbackMarshaled);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
