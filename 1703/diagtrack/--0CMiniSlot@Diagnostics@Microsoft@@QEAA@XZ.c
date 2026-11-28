/*
 * XREFs of ??0CMiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000E978
 * Callers:
 *     ??$make_unique@VCMiniSlot@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCMiniSlot@Diagnostics@Microsoft@@U?$default_delete@VCMiniSlot@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007791C (--$make_unique@VCMiniSlot@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCMiniSlot@Diagnosti.c)
 * Callees:
 *     ??0CTraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N@Z @ 0x18000F9A0 (--0CTraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N@Z.c)
 *     ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180031DC0 (-RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180036E14 (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_KV.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x180073638 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$char_t_ea_180073638.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x1800736DC (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$ba.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=11
Microsoft::Diagnostics::CMiniSlot *__fastcall Microsoft::Diagnostics::CMiniSlot::CMiniSlot(
        Microsoft::Diagnostics::CMiniSlot *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  _BYTE v7[32]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v8[32]; // [rsp+88h] [rbp-9h] BYREF
  _BYTE Src[32]; // [rsp+A8h] [rbp+17h] BYREF

  LOBYTE(a3) = 1;
  Microsoft::Diagnostics::CTraceSlot::CTraceSlot(this, 2LL, a3);
  *(_QWORD *)this = &Microsoft::Diagnostics::CMiniSlot::`vftable'{for `Microsoft::Diagnostics::CTraceSlot'};
  *((_QWORD *)this + 77) = &Microsoft::Diagnostics::CMiniSlot::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  *((_DWORD *)this + 156) = 0;
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 80) = 0LL;
  *((_QWORD *)this + 79) = std::_List_alloc<std::_List_base_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>::_Buynode0(
                             v4,
                             0LL,
                             0LL);
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 82) = 0LL;
  *((_QWORD *)this + 83) = 0LL;
  *((_DWORD *)this + 156) = 1065353216;
  std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Init(
    (char *)this + 624,
    8LL);
  *((_DWORD *)this + 172) = 0;
  std::wstring::wstring(Src, L"ForceMiniSlotEnabled");
  std::wstring::wstring(v8, (void *)L"%DiagtrackRegistryRoot%\\TestHooks");
  v5 = std::wstring::wstring(v7, L"MiniSlotEnabled");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (Microsoft::Diagnostics::CMiniSlot *)((char *)this + 696),
    v5,
    0,
    1);
  std::wstring::_Tidy_deallocate_only(v8);
  std::wstring::_Tidy_deallocate_only(Src);
  *((_QWORD *)this + 115) = 0LL;
  *((_QWORD *)this + 116) = 0LL;
  *((_QWORD *)this + 117) = 0LL;
  Microsoft::Diagnostics::CSettingsManager::RegisterSettingsReceiver(
    xmmword_18024C4B0,
    (struct Microsoft::Diagnostics::ISettingReceiver *)(((unsigned __int64)this + 616) & -(__int64)(this != 0LL)));
  return this;
}
