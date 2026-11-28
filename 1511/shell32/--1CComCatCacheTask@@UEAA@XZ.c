/*
 * XREFs of ??1CComCatCacheTask@@UEAA@XZ @ 0x18003F8E4
 * Callers:
 *     ??_GCComCatCacheTask@@UEAAPEAXI@Z @ 0x18003F7E0 (--_GCComCatCacheTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall CComCatCacheTask::~CComCatCacheTask(CComCatCacheTask *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CComCatCacheTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CComCatCacheTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  CZeroInitNew::operator delete(*((void **)this + 10));
  CZeroInitNew::operator delete(*((void **)this + 11));
  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
    CloseHandle(v2);
  CRunnableTask::~CRunnableTask(this);
}
