/*
 * XREFs of ?unlock@timed_mutex@std@@QEAAXXZ @ 0x180033ECC
 * Callers:
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180030AE4 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180033280 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180081168 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?NotifyActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800968FC (-NotifyActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?NotifyActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009699C (-NotifyActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NotifyHangingActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXW4HangingOperationBucket@123@@Z @ 0x180096A34 (-NotifyHangingActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXW4HangingOperationBucket@123@@.c)
 *     ?NotifyHangingActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180096B54 (-NotifyHangingActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180096DC4 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::timed_mutex::unlock(char *this)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax

  v2 = _Mtx_lock((_Mtx_t)this);
  if ( v2 )
    std::_Throw_C_error(v2);
  *((_DWORD *)this + 38) = 0;
  v3 = _Mtx_unlock((_Mtx_t)this);
  if ( v3 )
    std::_Throw_C_error(v3);
  v4 = _Cnd_signal((_Cnd_t)(this + 80));
  if ( v4 )
    std::_Throw_C_error(v4);
}
