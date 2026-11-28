/*
 * XREFs of ?AddAOT@CTraceManager@Diagnostics@Microsoft@@QEAAX_KAEBU_GUID@@_N@Z @ 0x1800D7EA4
 * Callers:
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@5@AEAUScenarioStorageState@@@Z @ 0x18005F9C0 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenarioDe.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?push_back@?$vector@UBackgroundTrace@Diagnostics@Microsoft@@V?$allocator@UBackgroundTrace@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUBackgroundTrace@Diagnostics@Microsoft@@@Z @ 0x1800DA118 (-push_back@-$vector@UBackgroundTrace@Diagnostics@Microsoft@@V-$allocator@UBackgroundTrace@Diagno.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CTraceManager::AddAOT(
        _RTL_CRITICAL_SECTION *this,
        __int64 a2,
        const struct _GUID *a3,
        char a4)
{
  _RTL_CRITICAL_SECTION *v8; // [rsp+20h] [rbp-78h] BYREF
  char v9; // [rsp+28h] [rbp-70h]
  __int64 v10; // [rsp+30h] [rbp-68h]
  __int64 v11; // [rsp+38h] [rbp-60h] BYREF
  __int128 v12; // [rsp+40h] [rbp-58h]
  __int64 v13; // [rsp+50h] [rbp-48h]
  __int64 v14; // [rsp+58h] [rbp-40h]
  int v15; // [rsp+60h] [rbp-38h]
  char v16; // [rsp+64h] [rbp-34h]

  v10 = -2LL;
  v8 = this;
  EnterCriticalSection(this);
  v9 = 1;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v12 = (__int128)*a3;
  v11 = a2;
  v16 = a4;
  std::vector<Microsoft::Diagnostics::BackgroundTrace>::push_back(&this[3], &v11);
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v8);
}
