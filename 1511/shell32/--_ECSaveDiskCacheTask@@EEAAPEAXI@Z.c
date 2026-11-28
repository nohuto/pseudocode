/*
 * XREFs of ??_ECSaveDiskCacheTask@@EEAAPEAXI@Z @ 0x1800A8780
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800A8430 (-Release@CRunnableTask@@UEAAKXZ.c)
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x1800A8510 (--1CRunnableTask@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CSaveDiskCacheTask *__fastcall CSaveDiskCacheTask::`vector deleting destructor'(CSaveDiskCacheTask *this, char a2)
{
  LPVOID *v2; // rdi

  v2 = (LPVOID *)*((_QWORD *)this + 9);
  *(_QWORD *)this = &CSaveDiskCacheTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CComCatCacheTask::`vftable'{for `IObjectWithCancelEvent'};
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
