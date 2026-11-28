/*
 * XREFs of ?GetEffectiveDpiNoLock@CImmersiveProxyMonitor@@EEAAJPEAI0@Z @ 0x18041CDE0
 * Callers:
 *     ?GetEffectiveDpi@CImmersiveProxyMonitor@@EEAAJPEAI0@Z @ 0x18041CD60 (-GetEffectiveDpi@CImmersiveProxyMonitor@@EEAAJPEAI0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveProxyMonitor::GetEffectiveDpiNoLock(
        CImmersiveProxyMonitor *this,
        unsigned int *a2,
        unsigned int *a3)
{
  __int64 v6; // rcx
  _QWORD *v7; // rcx

  AcquireSRWLockShared(&SRWLock);
  v6 = *((_QWORD *)this + 9);
  if ( v6 && (v7 = *(_QWORD **)(v6 + 8)) != 0LL )
  {
    GetDpiForMonitor(*v7, 0LL, a2, a3);
  }
  else
  {
    *a2 = 0;
    *a3 = 0;
  }
  ReleaseSRWLockShared(&SRWLock);
  return 0LL;
}
