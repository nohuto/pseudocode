/*
 * XREFs of ?GetIdentity@CNonLockingImmersiveMonitor@@UEAAJPEAK@Z @ 0x18041CED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::GetIdentity(CNonLockingImmersiveMonitor *this, unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 1) + 120LL))(
           *((_QWORD *)this + 1),
           a2);
}
