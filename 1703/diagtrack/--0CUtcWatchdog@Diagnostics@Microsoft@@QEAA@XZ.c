/*
 * XREFs of ??0CUtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000D8DC
 * Callers:
 *     ??$make_unique@VCUtcWatchdog@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCUtcWatchdog@Diagnostics@Microsoft@@U?$default_delete@VCUtcWatchdog@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800776DC (--$make_unique@VCUtcWatchdog@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCUtcWatchdog@Dia.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@XZ @ 0x180014314 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x180017ED4 (-CreateRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180031DC0 (-RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 */

// Hidden C++ exception states: #wind=11
Microsoft::Diagnostics::CUtcWatchdog *__fastcall Microsoft::Diagnostics::CUtcWatchdog::CUtcWatchdog(
        Microsoft::Diagnostics::CUtcWatchdog *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  GUID ProviderId; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v6[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE Src[32]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v8[224]; // [rsp+90h] [rbp-70h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::CUtcWatchdog::`vftable';
  std::wstring::wstring(Src, L"MaxWatchdogCrashesPerBootSession");
  std::wstring::wstring(v6, (void *)L"%DiagtrackRegistryRoot%");
  ProviderId.Data1 = 3;
  v2 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v8, &ProviderId, v6, Src);
  *((_DWORD *)this + 2) = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v2);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v8);
  std::wstring::_Tidy_deallocate_only(v6);
  std::wstring::_Tidy_deallocate_only(Src);
  *((_DWORD *)this + 3) = 600000;
  *((_DWORD *)this + 4) = 480000;
  *((_DWORD *)this + 5) = 480000;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = -1LL;
  *((_QWORD *)this + 13) = -1LL;
  std::wstring::wstring(v6, (void *)L"WatchdogCrashCount");
  std::wstring::wstring(Src, (void *)L"%DiagtrackRegistryRoot%\\Volatile");
  ProviderId.Data1 = 0;
  v3 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v8, &ProviderId, Src, v6);
  *((_DWORD *)this + 28) = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v3);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v8);
  std::wstring::_Tidy_deallocate_only(Src);
  std::wstring::_Tidy_deallocate_only(v6);
  memset((char *)this + 120, 0, 0x78uLL);
  _Mtx_init_in_situ((Microsoft::Diagnostics::CUtcWatchdog *)((char *)this + 240), 258);
  *(_QWORD *)&ProviderId.Data1 = (char *)this + 320;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 40) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Buyheadnode();
  *((_WORD *)this + 168) = 0;
  *((_BYTE *)this + 338) = 0;
  *((_DWORD *)this + 85) = 0;
  ProviderId = (GUID)*((_OWORD *)off_18024A0D8 - 1);
  qword_18024A0F8 = 0LL;
  qword_18024A100 = 0LL;
  if ( !EventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &CallbackContext, &RegHandle) )
    EventSetInformation(RegHandle, 2LL, off_18024A0D8, *(unsigned __int16 *)off_18024A0D8);
  Microsoft::Diagnostics::CSettingsManager::RegisterSettingsReceiver(xmmword_18024C4B0, this);
  return this;
}
