/*
 * XREFs of ??1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ @ 0x180095A24
 * Callers:
 *     ??_GUtcWatchdog@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180095D20 (--_GUtcWatchdog@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@AEAAXXZ @ 0x180005040 (-_Tidy@-$vector@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6A.c)
 *     ??1?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1800210E0 (--1-$_Tree@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@$0A@@std@@@std@@.c)
 *     ??1?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180021110 (--1-$_Tree@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K@2@V.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x18002B828 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18008F208 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::UtcWatchdog::~UtcWatchdog(_TP_TIMER **this)
{
  _TP_TIMER *v2; // rcx
  _TP_TIMER *v3; // rcx

  *this = (_TP_TIMER *)&Microsoft::Diagnostics::UtcWatchdog::`vftable';
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
    xmmword_18026EA80,
    (struct Microsoft::Diagnostics::ISettingReceiver *)this);
  EventUnregister(qword_18026C3E0);
  qword_18026C3E0 = 0LL;
  dword_18026C3C0 = 0;
  std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::~_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>((__int64)(this + 96));
  _Cnd_destroy_in_situ((_Cnd_t)(this + 85));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 75));
  std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::~_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>((__int64)(this + 73));
  _Cnd_destroy_in_situ((_Cnd_t)(this + 63));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 53));
  std::vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::_Tidy((__int64)(this + 26));
  v2 = this[25];
  if ( v2 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v2);
  v3 = this[22];
  if ( (unsigned __int64)v3 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  _Cnd_destroy_in_situ((_Cnd_t)(this + 12));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 2));
  *this = (_TP_TIMER *)&Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
