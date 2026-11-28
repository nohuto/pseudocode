/*
 * XREFs of ??1CSnapRTask@@MEAA@XZ @ 0x180453990
 * Callers:
 *     ??_GCSnapRTask@@MEAAPEAXI@Z @ 0x180453AB0 (--_GCSnapRTask@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x180086410 (-Release@CUADBLog@@QEAAKXZ.c)
 */

void __fastcall CSnapRTask::~CSnapRTask(CSnapRTask *this)
{
  CUADBLog *v2; // rcx

  *(_QWORD *)this = &CSnapRTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  v2 = (CUADBLog *)*((_QWORD *)this + 9);
  if ( v2 )
    CUADBLog::Release(v2);
  CRunnableTask::~CRunnableTask(this);
}
