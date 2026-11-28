/*
 * XREFs of ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180030AE4
 * Callers:
 *     ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800217E4 (-CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForActionHangs_::_1_::dtor$0 @ 0x180021AFD (_Microsoft--Diagnostics--UtcWatchdog--CheckForActionHangs_--_1_--dtor$0.c)
 *     ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180021D54 (-CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForHangingOperation_::_1_::dtor$0 @ 0x180022125 (_Microsoft--Diagnostics--UtcWatchdog--CheckForHangingOperation_--_1_--dtor$0.c)
 *     _SvcCtrlHandler_::_1_::dtor$1 @ 0x180033626 (_SvcCtrlHandler_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::NotifyActionBegin_::_1_::dtor$0 @ 0x18009698F (_Microsoft--Diagnostics--UtcWatchdog--NotifyActionBegin_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::NotifyActionEnd_::_1_::dtor$0 @ 0x180096A27 (_Microsoft--Diagnostics--UtcWatchdog--NotifyActionEnd_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::NotifyHangingActionBegin_::_1_::dtor$1 @ 0x180096B48 (_Microsoft--Diagnostics--UtcWatchdog--NotifyHangingActionBegin_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::NotifyHangingActionEnd_::_1_::dtor$0 @ 0x180096C21 (_Microsoft--Diagnostics--UtcWatchdog--NotifyHangingActionEnd_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_1_::dtor$1 @ 0x180096FAC (_Microsoft--Diagnostics--UtcWatchdog--OnTimerExpire_--_1_--dtor$1.c)
 * Callees:
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x180033ECC (-unlock@timed_mutex@std@@QEAAXXZ.c)
 */

void __fastcall std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
    std::timed_mutex::unlock(*(_Mtx_t *)a1);
}
