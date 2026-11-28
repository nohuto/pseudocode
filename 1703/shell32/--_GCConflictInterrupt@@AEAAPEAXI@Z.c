/*
 * XREFs of ??_GCConflictInterrupt@@AEAAPEAXI@Z @ 0x18036ED5C
 * Callers:
 *     ?Release@CConflictInterrupt@@UEAAKXZ @ 0x180370850 (-Release@CConflictInterrupt@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

CConflictInterrupt *__fastcall CConflictInterrupt::`scalar deleting destructor'(CConflictInterrupt *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CConflictInterrupt::`vftable'{for `IConflictInterrupt'};
  *((_QWORD *)this + 1) = &CConflictInterrupt::`vftable'{for `IConflictInterruptFilter'};
  *((_QWORD *)this + 2) = &CConflictInterrupt::`vftable'{for `IConflictItemDataCallback'};
  v2 = *((_QWORD *)this + 7);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((_QWORD *)this + 6);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 5);
  CZeroInitNew::operator delete(this);
  return this;
}
