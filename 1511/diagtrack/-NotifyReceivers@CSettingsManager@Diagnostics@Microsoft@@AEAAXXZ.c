/*
 * XREFs of ?NotifyReceivers@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000CC48
 * Callers:
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CA84 (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSettingsManager::NotifyReceivers(_RTL_CRITICAL_SECTION *this)
{
  __int64 ***v2; // rdi
  __int64 **i; // rbx
  _RTL_CRITICAL_SECTION *v4; // [rsp+28h] [rbp-20h] BYREF
  char v5; // [rsp+30h] [rbp-18h]

  v4 = this + 3;
  EnterCriticalSection(this + 3);
  v5 = 1;
  v2 = *(__int64 ****)&this->LockCount;
  for ( i = *v2; i != (__int64 **)v2; i = (__int64 **)*i )
    (*(void (__fastcall **)(__int64 *))(*i[2] + 8))(i[2]);
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v4);
}
