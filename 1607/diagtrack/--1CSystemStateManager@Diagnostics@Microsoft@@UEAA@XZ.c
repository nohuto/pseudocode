/*
 * XREFs of ??1CSystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009BFF0
 * Callers:
 *     ??_GCSystemStateManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18009C9C0 (--_GCSystemStateManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18000F3F4 (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??R?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@QEBAXPEAVCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@Z @ 0x180093064 (--R-$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@QEBAXPEA.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18009770C (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x18009B87C (-CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 *     ?_Freenode@?$_List_buy@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x18009CFD0 (-_Freenode@-$_List_buy@U-$pair@QEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$de.c)
 *     ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x1800A7408 (-UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall Microsoft::Diagnostics::CSystemStateManager::~CSystemStateManager(char **this)
{
  struct wil::details::wnf_subscription_state_base *v2; // rdx
  char *v3; // rcx
  char *v4; // rcx
  wil::details *v5; // rcx
  wil::details *v6; // rcx
  wil::details *v7; // rcx
  wil::details *v8; // rcx
  wil::details *v9; // rcx
  __int64 v10; // rcx
  void **v11; // rdx
  void **v12; // rdx
  void *v13; // rdx
  void *v14; // rdx
  _TP_TIMER *v15; // rcx
  char *v16; // rcx
  char *v17; // rax
  char *v18; // rdx
  char *v19; // rbx

  *this = (char *)&Microsoft::Diagnostics::CSystemStateManager::`vftable';
  Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(
    xmmword_1801CEF90,
    (struct Microsoft::Diagnostics::ISettingReceiver *)this);
  v3 = this[111];
  if ( v3 )
    PowerSettingUnregisterNotification(v3);
  v4 = this[110];
  if ( v4 )
    PowerSettingUnregisterNotification(v4);
  v5 = (wil::details *)this[109];
  if ( v5 )
    wil::details::delete_wnf_subscription_state(v5, v2);
  v6 = (wil::details *)this[108];
  if ( v6 )
    wil::details::delete_wnf_subscription_state(v6, v2);
  v7 = (wil::details *)this[107];
  if ( v7 )
    wil::details::delete_wnf_subscription_state(v7, v2);
  v8 = (wil::details *)this[106];
  if ( v8 )
    wil::details::delete_wnf_subscription_state(v8, v2);
  v9 = (wil::details *)this[105];
  if ( v9 )
    wil::details::delete_wnf_subscription_state(v9, v2);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 93));
  v11 = (void **)this[92];
  if ( v11 )
    std::default_delete<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper>::operator()(v10, v11);
  v12 = (void **)this[91];
  if ( v12 )
    std::default_delete<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper>::operator()(v10, v12);
  std::wstring::_Tidy(this + 87, 1, 0LL);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 58),
    v13);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 29),
    v14);
  v15 = (_TP_TIMER *)this[19];
  if ( v15 )
    Microsoft::Diagnostics::COsEvents::CleanupThreadpoolTimer(v15);
  v16 = this[14];
  if ( v16 )
  {
    std::_Deallocate(v16, (this[16] - v16) >> 3, 8uLL);
    this[14] = 0LL;
    this[15] = 0LL;
    this[16] = 0LL;
  }
  v17 = this[12];
  v18 = *(char **)v17;
  *(_QWORD *)v17 = v17;
  *((_QWORD *)this[12] + 1) = this[12];
  this[13] = 0LL;
  if ( v18 != this[12] )
  {
    do
    {
      v19 = *(char **)v18;
      std::_List_buy<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>::_Freenode(v16);
      v18 = v19;
    }
    while ( v19 != this[12] );
  }
  std::_Deallocate(this[12], 1uLL, 0x20uLL);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 1));
  *this = (char *)&Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
