/*
 * XREFs of ??1CUtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FD124
 * Callers:
 *     ??_GCUtcWatchdog@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800FD310 (--_GCUtcWatchdog@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAXXZ @ 0x18000DCB0 (-_Tidy@-$vector@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6A.c)
 *     ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180031E50 (-UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x1800EB944 (-CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800FD97C (-erase@-$_Tree@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::CUtcWatchdog::~CUtcWatchdog(char **this)
{
  _TP_TIMER *v2; // rcx
  char **v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = this;
  *this = (char *)&Microsoft::Diagnostics::CUtcWatchdog::`vftable';
  Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(
    xmmword_18024C4B0,
    (struct Microsoft::Diagnostics::ISettingReceiver *)this);
  EventUnregister(RegHandle);
  RegHandle = 0LL;
  CallbackContext = 0;
  std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::erase(
    this + 40,
    &v3,
    *(_QWORD *)this[40],
    this[40]);
  std::_Deallocate(this[40], 1uLL, 0x50uLL);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 30));
  std::vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Tidy((__int64)(this + 4));
  v2 = (_TP_TIMER *)this[3];
  if ( v2 )
    Microsoft::Diagnostics::COsEvents::CleanupThreadpoolTimer(v2);
  *this = (char *)&Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
