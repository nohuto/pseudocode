/*
 * XREFs of ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800955E0
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0timed_mutex@std@@QEAA@XZ @ 0x180004C80 (--0timed_mutex@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ??0?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@QEAA@XZ @ 0x180020FB8 (--0-$map@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@@std@@QEAA@XZ.c)
 *     ??0?$map@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180020FDC (--0-$map@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K@2@V-$allocator@U-$pai.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002A66C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18008DCD0 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800935C4 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=15
Microsoft::Diagnostics::UtcWatchdog *__fastcall Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog(
        Microsoft::Diagnostics::UtcWatchdog *this)
{
  struct Microsoft::Diagnostics::ISettingReceiver *v2; // rax
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  struct Microsoft::Diagnostics::ISettingReceiver *v7; // rax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h]
  Microsoft::Diagnostics::UtcWatchdog *v15; // [rsp+40h] [rbp-C0h]
  GUID ProviderId; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v17[5]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v18[224]; // [rsp+90h] [rbp-70h] BYREF

  v14 = -2LL;
  v15 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::UtcWatchdog::`vftable';
  std::wstring::wstring((char *)v17, L"MaxWatchdogCrashesPerBootSession");
  std::wstring::wstring((char *)&ProviderId, L"%DiagtrackRegistryRoot%");
  v13 = 3;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
         (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
         &v13,
         &ProviderId,
         v17,
         0);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v2);
  *((_DWORD *)this + 2) = v3;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
    v4,
    v5,
    v6);
  std::wstring::_Tidy_deallocate((__int64)&ProviderId);
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::timed_mutex::timed_mutex((Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 16));
  *((_QWORD *)this + 22) = 0LL;
  *((_DWORD *)this + 47) = 600000;
  *((_DWORD *)this + 48) = 480000;
  *((_DWORD *)this + 49) = 900000;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = -1LL;
  *((_QWORD *)this + 35) = -1LL;
  std::wstring::wstring((char *)&ProviderId, L"WatchdogCrashCount");
  std::wstring::wstring((char *)v17, L"%DiagtrackRegistryRoot%\\Volatile");
  v13 = 0;
  v7 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
         (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
         &v13,
         v17,
         &ProviderId,
         0);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v7);
  *((_DWORD *)this + 74) = v8;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
    v9,
    v10,
    v11);
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)&ProviderId);
  memset((char *)this + 304, 0, 0x78uLL);
  std::timed_mutex::timed_mutex((Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 424));
  std::map<unsigned long,std::stack<unsigned __int64>>::map<unsigned long,std::stack<unsigned __int64>>((__int64)this + 584);
  std::timed_mutex::timed_mutex((Microsoft::Diagnostics::UtcWatchdog *)((char *)this + 600));
  *((_BYTE *)this + 760) = 0;
  std::map<unsigned long,unsigned long>::map<unsigned long,unsigned long>((__int64)this + 768);
  *((_WORD *)this + 392) = 0;
  ProviderId = (GUID)*((_OWORD *)off_18026C3C8 - 1);
  qword_18026C3E8 = 0LL;
  qword_18026C3F0 = 0LL;
  if ( !EventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_18026C3C0, &qword_18026C3E0) )
    EventSetInformation(qword_18026C3E0, 2LL, off_18026C3C8, *(unsigned __int16 *)off_18026C3C8);
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_18026EA80, this);
  return this;
}
