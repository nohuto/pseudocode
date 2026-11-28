/*
 * XREFs of ??_E?$CSimpleRunnableTask@V_lambda_7f7c7af1f34625f9879c423e863bc5f2_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1803AC2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180027E3C (--1CRunnableTask@@MEAA@XZ.c)
 */

shell::TaskScheduler::CSimpleRunnableTask<<lambda_7f7c7af1f34625f9879c423e863bc5f2> > *__fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_7f7c7af1f34625f9879c423e863bc5f2_>::`vector deleting destructor'(
        shell::TaskScheduler::CSimpleRunnableTask<<lambda_7f7c7af1f34625f9879c423e863bc5f2> > *this,
        char a2)
{
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
