/*
 * XREFs of ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x1800991C8
 * Callers:
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x18009866C (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180098790 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1804D2E4C (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 * Callees:
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x1800985AC (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x1804D3314 (-_ScheduleSnapR@CUADBLog@@IEAAXXZ.c)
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
