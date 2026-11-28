/*
 * XREFs of ?DeviceOnAC@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001DB20
 * Callers:
 *     ?CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z @ 0x18001D60C (-CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D81C (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 */

char __fastcall Microsoft::Diagnostics::CSystemStateManager::DeviceOnAC(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  bool v2; // zf
  bool v3; // bl
  char *v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  if ( *((_BYTE *)this + 148) )
    return 1;
  v5 = (char *)this + 176;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v2 = *((_QWORD *)this + 20) == 0LL;
  v6 = 1;
  v3 = v2;
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v5);
  return v3;
}
