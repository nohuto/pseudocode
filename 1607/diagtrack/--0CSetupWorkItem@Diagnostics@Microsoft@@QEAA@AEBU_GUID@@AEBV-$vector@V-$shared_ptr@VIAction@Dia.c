/*
 * XREFs of ??0CSetupWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800DA1B8
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@V?$function@$$A6AXJ@Z@7@PEBG_N@Z @ 0x1800CAC10 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004AEB8 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??0CWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@5@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x1800DA248 (--0CWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$shared_ptr@VCInFlightScenario@Diagnostics.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CSetupWorkItem::CSetupWorkItem(_QWORD *a1, int a2, int a3)
{
  __int64 v4; // rdx
  __int128 v6; // [rsp+30h] [rbp-78h] BYREF
  __int64 v7; // [rsp+40h] [rbp-68h]
  _BYTE v8[56]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v9; // [rsp+88h] [rbp-20h]

  v7 = -2LL;
  v9 = 0LL;
  v6 = 0LL;
  Microsoft::Diagnostics::CWorkItem::CWorkItem((_DWORD)a1, a2, (unsigned int)&v6, a3, (__int64)v8);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v8, v4);
  *a1 = &Microsoft::Diagnostics::CSetupWorkItem::`vftable';
  return a1;
}
