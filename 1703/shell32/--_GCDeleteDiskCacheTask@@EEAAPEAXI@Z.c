/*
 * XREFs of ??_GCDeleteDiskCacheTask@@EEAAPEAXI@Z @ 0x180446C10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18007D4B4 (--1CRunnableTask@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1800E9424 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 */

CDeleteDiskCacheTask *__fastcall CDeleteDiskCacheTask::`scalar deleting destructor'(
        CDeleteDiskCacheTask *this,
        char a2)
{
  LPVOID *v4; // rcx

  *(_QWORD *)this = &CDeleteDiskCacheTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  v4 = (LPVOID *)*((_QWORD *)this + 9);
  if ( v4 )
    CPinUnpinTask::`scalar deleting destructor'(v4);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
