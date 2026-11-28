/*
 * XREFs of ?LogDecodingDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z @ 0x1800FD5E4
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     _Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::catch$0 @ 0x180057CA8 (_Microsoft--Diagnostics--CETWConsumer--EtwEventCallback_--_1_--catch$0.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@std@@AEA_KAEAV?$unordered_map@U_GUID@@KUHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@7@@6@@Z @ 0x1800FD668 (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@std.c)
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::LogDecodingDroppedTrigger(
        Microsoft::Diagnostics::CETWConsumer *this,
        const struct _GUID *a2)
{
  __int64 v2; // rbx
  unsigned int v5; // eax
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF
  char v7; // [rsp+38h] [rbp-10h]

  v2 = *((_QWORD *)this + 1);
  v6 = v2 + 32;
  v5 = _Mtx_lock((_Mtx_t)(v2 + 32));
  std::_Check_C_return(v5);
  ++*(_DWORD *)(v2 + 172);
  v7 = 1;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v6);
  Microsoft::Diagnostics::CETWConsumer::LogDroppedTrigger(
    a2,
    L"DecodingDroppedProviderCounts_0",
    (char *)this + 768,
    (char *)this + 920,
    (char *)this + 928);
}
