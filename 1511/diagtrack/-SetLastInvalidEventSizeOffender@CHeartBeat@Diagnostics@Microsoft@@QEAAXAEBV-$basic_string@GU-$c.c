/*
 * XREFs of ?SetLastInvalidEventSizeOffender@CHeartBeat@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C3FA0
 * Callers:
 *     ?WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x18003FD3C (-WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU-$char.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180039FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CHeartBeat::SetLastInvalidEventSizeOffender(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF
  char v5; // [rsp+30h] [rbp-18h]

  v4 = a1 + 152;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 152));
  v5 = 1;
  std::wstring::operator=(a1 + 112, a2);
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v4);
}
