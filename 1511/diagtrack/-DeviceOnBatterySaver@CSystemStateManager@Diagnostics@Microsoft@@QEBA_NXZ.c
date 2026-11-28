/*
 * XREFs of ?DeviceOnBatterySaver@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001DA98
 * Callers:
 *     ?CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z @ 0x18001D60C (-CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D81C (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::CSystemStateManager::DeviceOnBatterySaver(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  char v1; // dl
  signed __int32 v2; // eax
  signed __int32 v3; // ett

  v1 = 0;
  if ( !*((_BYTE *)this + 148) )
  {
    _m_prefetchw((char *)this + 132);
    v2 = *((_DWORD *)this + 33);
    do
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange((volatile signed __int32 *)this + 33, v2, v2);
    }
    while ( v3 != v2 );
    return v2 != 0;
  }
  return v1;
}
