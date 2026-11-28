/*
 * XREFs of ?LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z @ 0x18007BBCC
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     _Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::catch$0 @ 0x1800938EC (_Microsoft--Diagnostics--CETWConsumer--EtwEventCallback_--_1_--catch$0.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl@@AEA_KAEAV?$unordered_map@U_GUID@@KUHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@7@@std@@@Z @ 0x18007BC4C (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl.c)
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::LogDecodingDroppedTrigger(
        Microsoft::Diagnostics::CETWConsumer *this,
        const struct _GUID *a2)
{
  Microsoft::Diagnostics::CHeartBeat *v2; // rbx
  char *v5; // [rsp+30h] [rbp-18h] BYREF
  char v6; // [rsp+38h] [rbp-10h]

  v2 = xmmword_180176D20;
  v5 = (char *)xmmword_180176D20 + 152;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)xmmword_180176D20 + 152));
  ++*((_DWORD *)v2 + 15);
  v6 = 1;
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v5);
  Microsoft::Diagnostics::CETWConsumer::LogDroppedTrigger(
    a2,
    L"DecodingDroppedProviderCounts_0",
    (char *)this + 688,
    (char *)this + 800,
    (char *)this + 808);
}
