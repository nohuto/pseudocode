/*
 * XREFs of ?SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z @ 0x18048E23C
 * Callers:
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x18048D8B0 (-InternalResumeRT@CEnumThread@@UEAAJXZ.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x180490334 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x18006C81C (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumLock::SetState(__int64 a1, int a2)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8));
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 1) > 1 )
  {
    *(_DWORD *)(a1 + 24) = a2;
    if ( a2 == 1 )
      CEventResult::SignalDone(*(CEventResult **)(a1 + 32), 0);
  }
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(*(_QWORD *)(a1 + 8));
}
