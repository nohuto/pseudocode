/*
 * XREFs of ?GetOrientation@CNonLockingImmersiveMonitor@@UEAAJPEAK@Z @ 0x18041CF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetOrientation(CNonLockingImmersiveMonitor *this, unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 1) + 160LL))(
           *((_QWORD *)this + 1),
           a2);
}
