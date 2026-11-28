/*
 * XREFs of ??1CThreadRefTaker@@UEAA@XZ @ 0x1801F3E1C
 * Callers:
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x1801F44B0 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 *     ??_GCThreadRefTaker@@UEAAPEAXI@Z @ 0x1801F45B0 (--_GCThreadRefTaker@@UEAAPEAXI@Z.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1802A2E9C (--1COperationStatusService@@EEAA@XZ.c)
 *     ??_ECConflictDialogData@@MEAAPEAXI@Z @ 0x1803E1C9C (--_ECConflictDialogData@@MEAAPEAXI@Z.c)
 *     ??_ECConflictDialogDataDecorator@@UEAAPEAXI@Z @ 0x1803E1D40 (--_ECConflictDialogDataDecorator@@UEAAPEAXI@Z.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x1804B45F0 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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
