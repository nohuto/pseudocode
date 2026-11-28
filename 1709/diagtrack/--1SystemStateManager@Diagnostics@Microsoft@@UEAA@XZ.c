/*
 * XREFs of ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180074F8C
 * Callers:
 *     ??_ESystemStateManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180076240 (--_ESystemStateManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002A66C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x18002B828 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18004A1E8 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@2@0@Z @ 0x180078924 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180078924.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18008F208 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@.c)
 *     ??1?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x180092CCC (--1-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=19
void __fastcall Microsoft::Diagnostics::SystemStateManager::~SystemStateManager(char **this)
{
  struct wil::details::wnf_subscription_state_base *v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  char *v5; // rcx
  char *v6; // rcx
  wil::details *v7; // rcx
  wil::details *v8; // rcx
  wil::details *v9; // rcx
  wil::details *v10; // rcx
  wil::details *v11; // rcx
  wil::details *v12; // rcx
  wil::details *v13; // rcx
  _TP_TIMER *v14; // rcx
  char *v15; // rcx
  char **v16; // [rsp+40h] [rbp+8h] BYREF
  char *v17; // [rsp+48h] [rbp+10h]

  v16 = this;
  *this = (char *)&Microsoft::Diagnostics::SystemStateManager::`vftable';
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
    xmmword_18026EA80,
    (struct Microsoft::Diagnostics::ISettingReceiver *)this);
  v5 = this[166];
  if ( v5 )
    PowerSettingUnregisterNotification(v5);
  v6 = this[165];
  if ( v6 )
    PowerSettingUnregisterNotification(v6);
  v7 = (wil::details *)this[164];
  if ( v7 )
    wil::details::delete_wnf_subscription_state(v7, v2);
  v8 = (wil::details *)this[163];
  if ( v8 )
    wil::details::delete_wnf_subscription_state(v8, v2);
  v9 = (wil::details *)this[162];
  if ( v9 )
    wil::details::delete_wnf_subscription_state(v9, v2);
  v10 = (wil::details *)this[161];
  if ( v10 )
    wil::details::delete_wnf_subscription_state(v10, v2);
  v11 = (wil::details *)this[160];
  if ( v11 )
    wil::details::delete_wnf_subscription_state(v11, v2);
  v12 = (wil::details *)this[159];
  if ( v12 )
    wil::details::delete_wnf_subscription_state(v12, v2);
  v13 = (wil::details *)this[158];
  if ( v13 )
    wil::details::delete_wnf_subscription_state(v13, v2);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 130),
    (__int64)v2,
    v3,
    v4);
  v17 = (char *)(this + 27);
  std::wstring::_Tidy_deallocate((__int64)(this + 125));
  std::wstring::_Tidy_deallocate((__int64)(this + 121));
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((struct Microsoft::Diagnostics::ISettingReceiver *)(this + 81));
  std::wstring::_Tidy_deallocate((__int64)(this + 77));
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((struct Microsoft::Diagnostics::ISettingReceiver *)(this + 37));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 27));
  v14 = (_TP_TIMER *)this[16];
  if ( v14 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v14);
  v15 = this[13];
  if ( v15 )
  {
    std::_Deallocate(v15, (this[15] - v15) / 48, 0x30uLL);
    this[13] = 0LL;
    this[14] = 0LL;
    this[15] = 0LL;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>>,0>>::erase(
    this + 11,
    &v16,
    *(_QWORD *)this[11],
    this[11]);
  std::_Deallocate(this[11], 1uLL, 0x48uLL);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 1));
  *this = (char *)&Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
