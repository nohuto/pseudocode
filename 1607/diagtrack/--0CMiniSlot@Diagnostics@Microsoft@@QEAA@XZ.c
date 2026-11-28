/*
 * XREFs of ??0CMiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x180047BA8
 * Callers:
 *     ??$make_unique@VCMiniSlot@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCMiniSlot@Diagnostics@Microsoft@@U?$default_delete@VCMiniSlot@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180047AA0 (--$make_unique@VCMiniSlot@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCMiniSlot@Diagnosti.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x180003A04 (-_Init@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Micro.c)
 *     ??0CTraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N@Z @ 0x180006278 (--0CTraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18003293C (-RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x18003D948 (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$ba.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x180047F48 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$char_t_ea_180047F48.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=11
Microsoft::Diagnostics::CMiniSlot *__fastcall Microsoft::Diagnostics::CMiniSlot::CMiniSlot(
        Microsoft::Diagnostics::CMiniSlot *this)
{
  __int64 v2; // rcx
  bool v3; // r8
  char *v4; // rax
  _QWORD v6[4]; // [rsp+48h] [rbp-49h] BYREF
  char v7[32]; // [rsp+68h] [rbp-29h] BYREF
  _QWORD v8[4]; // [rsp+88h] [rbp-9h] BYREF
  _QWORD v9[4]; // [rsp+A8h] [rbp+17h] BYREF

  v6[2] = -2LL;
  v6[3] = this;
  Microsoft::Diagnostics::CTraceSlot::CTraceSlot((__int64)this, 2u, 1);
  *(_QWORD *)this = &Microsoft::Diagnostics::CMiniSlot::`vftable'{for `Microsoft::Diagnostics::CTraceSlot'};
  *((_QWORD *)this + 49) = &Microsoft::Diagnostics::CMiniSlot::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  v6[0] = (char *)this + 400;
  *((_DWORD *)this + 100) = 0;
  v6[1] = (char *)this + 408;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 51) = std::_List_alloc<std::_List_base_types<std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>>>::_Buynode0(
                             v2,
                             0LL,
                             0LL);
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_DWORD *)this + 100) = 1065353216;
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::_Init(
    (_QWORD *)this + 50,
    8LL,
    v3);
  *((_DWORD *)this + 116) = 0;
  std::wstring::wstring((char *)v9, (char *)L"ForceMiniSlotEnabled");
  std::wstring::wstring((char *)v8, (char *)L"%DiagtrackRegistryRoot%\\TestHooks");
  LODWORD(v6[0]) = 0;
  v4 = std::wstring::wstring(v7, (char *)L"MiniSlotEnabled");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (Microsoft::Diagnostics::CMiniSlot *)((char *)this + 472),
    v6,
    (__int64)v8,
    (__int64)v9,
    (void **)v4,
    0,
    1);
  std::wstring::_Tidy(v8, 1, 0LL);
  std::wstring::_Tidy(v9, 1, 0LL);
  *((_QWORD *)this + 77) = 0LL;
  *((_QWORD *)this + 78) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  Microsoft::Diagnostics::CSettingsManager::RegisterSettingsReceiver(
    xmmword_1801CEF90,
    (Microsoft::Diagnostics::CMiniSlot *)((char *)this + 392));
  return this;
}
