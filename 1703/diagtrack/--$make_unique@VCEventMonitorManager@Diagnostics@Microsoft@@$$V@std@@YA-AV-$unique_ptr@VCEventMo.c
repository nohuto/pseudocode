/*
 * XREFs of ??$make_unique@VCEventMonitorManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCEventMonitorManager@Diagnostics@Microsoft@@U?$default_delete@VCEventMonitorManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180077338
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CEventMonitorManager@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180038000 (--0CEventMonitorManager@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CEventMonitorManager **__fastcall std::make_unique<Microsoft::Diagnostics::CEventMonitorManager,>(
        Microsoft::Diagnostics::CEventMonitorManager **a1)
{
  __int64 v2; // rdx
  bool v3; // r8
  Microsoft::Diagnostics::CEventMonitorManager *v5; // [rsp+40h] [rbp+8h]

  v5 = (Microsoft::Diagnostics::CEventMonitorManager *)operator new(0x550uLL);
  Microsoft::Diagnostics::CEventMonitorManager::CEventMonitorManager(v5, v2, v3);
  *a1 = v5;
  return a1;
}
