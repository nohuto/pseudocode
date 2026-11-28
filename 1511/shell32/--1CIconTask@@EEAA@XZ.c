/*
 * XREFs of ??1CIconTask@@EEAA@XZ @ 0x18055C308
 * Callers:
 *     ??_GCIconTask@@EEAAPEAXI@Z @ 0x18055C370 (--_GCIconTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CIconTask::~CIconTask(CIconTask *this)
{
  *(_QWORD *)this = &CIconTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  CoTaskMemFree(*((LPVOID *)this + 9));
  CRunnableTask::~CRunnableTask(this);
}
