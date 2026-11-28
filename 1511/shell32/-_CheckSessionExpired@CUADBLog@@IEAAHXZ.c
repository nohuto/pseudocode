/*
 * XREFs of ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x18008CEE4
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1800150A8 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x18008E18C (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1804CF700 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 * Callees:
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x18008CD28 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x1804CFBF0 (-_ScheduleSnapR@CUADBLog@@IEAAXXZ.c)
 */

__int64 __fastcall CUADBLog::_CheckSessionExpired(CUADBLog *this, const struct FNNRW3 *a2)
{
  unsigned int v3; // edi

  v3 = 0;
  CUADBLog::_LoadSession(this, a2);
  if ( *((_DWORD *)this + 311) >= g_dwSessTime )
  {
    CUADBLog::_ScheduleSnapR(this);
    return 1;
  }
  return v3;
}
