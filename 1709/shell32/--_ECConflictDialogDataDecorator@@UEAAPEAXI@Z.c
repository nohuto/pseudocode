/*
 * XREFs of ??_ECConflictDialogDataDecorator@@UEAAPEAXI@Z @ 0x1803E54D0
 * Callers:
 *     ??_ECConflictDialogDataDecorator@@WBA@EAAPEAXI@Z @ 0x18011C4F0 (--_ECConflictDialogDataDecorator@@WBA@EAAPEAXI@Z.c)
 *     ?Release@CConflictDialogDataDecorator@@UEAAKXZ @ 0x1803E7510 (-Release@CConflictDialogDataDecorator@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x1801F4E34 (--1CThreadRefTaker@@UEAA@XZ.c)
 */

CConflictDialogDataDecorator *__fastcall CConflictDialogDataDecorator::`vector deleting destructor'(
        CConflictDialogDataDecorator *this,
        char a2)
{
  __int64 v4; // rcx

  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 8);
  v4 = *((_QWORD *)this + 7);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 6);
  CThreadRefTaker::~CThreadRefTaker((CConflictDialogDataDecorator *)((char *)this + 16));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
