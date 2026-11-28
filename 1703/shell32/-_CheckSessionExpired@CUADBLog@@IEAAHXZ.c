/*
 * XREFs of ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x18008583C
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1800121EC (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x180084D9C (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18045438C (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 * Callees:
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180084CE4 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x180454838 (-_ScheduleSnapR@CUADBLog@@IEAAXXZ.c)
 */

__int64 __fastcall CUADBLog::_CheckSessionExpired(WCHAR *this)
{
  unsigned int v2; // edi

  v2 = 0;
  CUADBLog::_LoadSession(this);
  if ( *((_DWORD *)this + 311) >= g_dwSessTime )
  {
    CUADBLog::_ScheduleSnapR((CUADBLog *)this);
    return 1;
  }
  return v2;
}
