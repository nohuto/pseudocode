/*
 * XREFs of ??1CSystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800EC038
 * Callers:
 *     ??_GCSystemStateManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800ECD00 (--_GCSystemStateManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180031E50 (-UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1800D7F1C (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x1800EB944 (-CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 *     ??1CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EBF60 (--1CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Freenode@?$_List_buy@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x1800ED70C (-_Freenode@-$_List_buy@U-$pair@QEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$de.c)
 */

// Hidden C++ exception states: #wind=16
void __fastcall Microsoft::Diagnostics::CSystemStateManager::~CSystemStateManager(char **this)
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
  char *v16; // rcx
  char *v17; // rax
  char *v18; // rdx
  char *v19; // rbx

  *this = (char *)&Microsoft::Diagnostics::CSystemStateManager::`vftable';
  Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(
    xmmword_18024C4B0,
    (struct Microsoft::Diagnostics::ISettingReceiver *)this);
  v5 = this[175];
  if ( v5 )
    PowerSettingUnregisterNotification(v5);
  v6 = this[174];
  if ( v6 )
    PowerSettingUnregisterNotification(v6);
  v7 = (wil::details *)this[173];
  if ( v7 )
    wil::details::delete_wnf_subscription_state(v7, v2);
  v8 = (wil::details *)this[172];
  if ( v8 )
    wil::details::delete_wnf_subscription_state(v8, v2);
  v9 = (wil::details *)this[171];
  if ( v9 )
    wil::details::delete_wnf_subscription_state(v9, v2);
  v10 = (wil::details *)this[170];
  if ( v10 )
    wil::details::delete_wnf_subscription_state(v10, v2);
  v11 = (wil::details *)this[169];
  if ( v11 )
    wil::details::delete_wnf_subscription_state(v11, v2);
  v12 = (wil::details *)this[168];
  if ( v12 )
    wil::details::delete_wnf_subscription_state(v12, v2);
  v13 = (wil::details *)this[167];
  if ( v13 )
    wil::details::delete_wnf_subscription_state(v13, v2);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 139),
    (__int64)v2,
    v3,
    v4);
  Microsoft::Diagnostics::CProxyConfig::~CProxyConfig((Microsoft::Diagnostics::CProxyConfig *)(this + 33));
  v14 = (_TP_TIMER *)this[22];
  if ( v14 )
    Microsoft::Diagnostics::COsEvents::CleanupThreadpoolTimer(v14);
  v15 = this[19];
  if ( v15 )
  {
    std::_Deallocate(v15, (this[21] - v15) / 48, 0x30uLL);
    this[19] = 0LL;
    this[20] = 0LL;
    this[21] = 0LL;
  }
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
