/*
 * XREFs of ??1CThreadRefTaker@@UEAA@XZ @ 0x18029A40C
 * Callers:
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x18029A4B0 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 *     ??_GCThreadRefTaker@@UEAAPEAXI@Z @ 0x18029A5A0 (--_GCThreadRefTaker@@UEAAPEAXI@Z.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x18035B304 (--1COperationStatusService@@EEAA@XZ.c)
 *     ??_ECConflictDialogData@@MEAAPEAXI@Z @ 0x180471EA8 (--_ECConflictDialogData@@MEAAPEAXI@Z.c)
 *     ??_ECConflictDialogDataDecorator@@UEAAPEAXI@Z @ 0x180471F54 (--_ECConflictDialogDataDecorator@@UEAAPEAXI@Z.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x180570B78 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CThreadRefTaker::~CThreadRefTaker(CThreadRefTaker *this)
{
  __int64 v1; // rsi

  v1 = *((_QWORD *)this + 1);
  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    *((_QWORD *)this + 1) = 0LL;
  }
}
