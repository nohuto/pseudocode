/*
 * XREFs of ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z @ 0x1800309C0
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180033280 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?NotifyActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800968FC (-NotifyActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?NotifyActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009699C (-NotifyActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NotifyHangingActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXW4HangingOperationBucket@123@@Z @ 0x180096A34 (-NotifyHangingActionBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAAXW4HangingOperationBucket@123@@.c)
 *     ?NotifyHangingActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180096B54 (-NotifyHangingActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?lock@timed_mutex@std@@QEAAXXZ @ 0x180033D24 (-lock@timed_mutex@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(__int64 a1, std::timed_mutex *a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 8) = 0;
  std::timed_mutex::lock(a2);
  result = a1;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
