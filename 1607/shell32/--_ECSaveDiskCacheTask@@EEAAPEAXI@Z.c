/*
 * XREFs of ??_ECSaveDiskCacheTask@@EEAAPEAXI@Z @ 0x1800C6C00
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800C6AC0 (-Release@CRunnableTask@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x1800C69C0 (--1CRunnableTask@@MEAA@XZ.c)
 */

CSaveDiskCacheTask *__fastcall CSaveDiskCacheTask::`vector deleting destructor'(CSaveDiskCacheTask *this, char a2)
{
  LPVOID *v2; // rdi

  v2 = (LPVOID *)*((_QWORD *)this + 9);
  *(_QWORD *)this = &CSaveDiskCacheTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CSnapRTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  if ( v2 )
  {
    CoTaskMemFree(*v2);
    DeleteObject(v2[1]);
    CZeroInitNew::operator delete(v2);
  }
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
