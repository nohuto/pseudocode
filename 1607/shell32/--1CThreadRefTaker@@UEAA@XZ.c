/*
 * XREFs of ??1CThreadRefTaker@@UEAA@XZ @ 0x1802AB3AC
 * Callers:
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x1802ABAC0 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 *     ??_GCThreadRefTaker@@UEAAPEAXI@Z @ 0x1802ABBF0 (--_GCThreadRefTaker@@UEAAPEAXI@Z.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x180344974 (--1COperationStatusService@@EEAA@XZ.c)
 *     ??_ECConflictDialogData@@MEAAPEAXI@Z @ 0x18046F7D8 (--_ECConflictDialogData@@MEAAPEAXI@Z.c)
 *     ??_ECConflictDialogDataDecorator@@UEAAPEAXI@Z @ 0x18046F884 (--_ECConflictDialogDataDecorator@@UEAAPEAXI@Z.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x18054D6C4 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CThreadRefTaker::~CThreadRefTaker(CThreadRefTaker *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}
