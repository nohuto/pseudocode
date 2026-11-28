/*
 * XREFs of ??_GCGetIconTask@@EEAAPEAXI@Z @ 0x18007BB10
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800CAFF0 (-Release@CRunnableTask@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x1800CAF74 (--1CRunnableTask@@MEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

CGetIconTask *__fastcall CGetIconTask::`scalar deleting destructor'(CGetIconTask *this, char a2)
{
  *(_QWORD *)this = &CGetIconTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  CoTaskMemFree(*((LPVOID *)this + 9));
  if ( *((_BYTE *)this + 81) )
    (*((void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))this + 11))(
      *((_QWORD *)this + 12),
      *((_QWORD *)this + 13),
      0xFFFFFFFFLL,
      0xFFFFFFFFLL);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
