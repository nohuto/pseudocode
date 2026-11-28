/*
 * XREFs of ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180141414
 * Callers:
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180140FA0 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1801419B0 (-Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180004D28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z @ 0x180033778 (-WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z.c)
 *     ??$emplace_back@W4StorageBufferType@@@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@QEAAX$$QEAW4StorageBufferType@@@Z @ 0x180037B84 (--$emplace_back@W4StorageBufferType@@@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBuffer.c)
 *     ??0RingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@5@@Z @ 0x180037E44 (--0RingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV-$basic_string@GU-$char.c)
 *     ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x180039E64 (-_Tidy@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180065E00 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV-$basic_string@GU.c)
 *     ?GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z @ 0x180066564 (-GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18008DD84 (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x18011F80C (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@1.c)
 *     ?GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180140530 (-GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??R?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1801892D4 (--R-$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@M.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Microsoft::Diagnostics::SevilleTenant::BringUpSystems(Microsoft::Diagnostics::SevilleTenant *this)
{
  void **v2; // rcx
  int Directory; // eax
  int OneSettingsBoundedEventConfig; // r14d
  int v5; // edi
  int v6; // ebx
  char *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rdx
  _WORD *v10; // rax
  int v11; // eax
  Microsoft::Diagnostics::ETWConsumer *v12; // rax
  Microsoft::Diagnostics::ETWConsumer *v13; // rbx
  Microsoft::Diagnostics::ETWConsumer **v14; // rsi
  Microsoft::Diagnostics::ETWConsumer **v15; // rcx
  Microsoft::Diagnostics::ETWConsumer *v16; // rdx
  void **v17; // rbx
  void *v18; // rbx
  int v19; // eax
  int v20; // eax
  char v21[8]; // [rsp+48h] [rbp-49h] BYREF
  char *v22; // [rsp+50h] [rbp-41h]
  __int64 v23; // [rsp+58h] [rbp-39h]
  Microsoft::Diagnostics::ETWConsumer *v24; // [rsp+60h] [rbp-31h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-29h]
  __int128 v26; // [rsp+80h] [rbp-11h] BYREF
  __int64 v27; // [rsp+90h] [rbp-1h]
  void *Src[4]; // [rsp+A0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v23 = -2LL;
  Microsoft::Diagnostics::Tenant::GetStorageRootPath((__int64)this, Src);
  std::wstring::wstring((char *)&v26, &word_1801BC754);
  v2 = Src;
  if ( Src[3] >= (void *)8 )
    v2 = (void **)Src[0];
  Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((WCHAR *)v2, 1, (const WCHAR *)&v26);
  if ( Directory < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      137LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
      (const char *)(unsigned int)Directory);
  std::wstring::_Tidy_deallocate((__int64)&v26);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)Src, 0LL);
  v26 = 0LL;
  v27 = 0LL;
  v21[0] = 2;
  std::vector<enum StorageBufferType>::emplace_back<enum StorageBufferType>((__int64)&v26, v21);
  OneSettingsBoundedEventConfig = Microsoft::Diagnostics::AsimovEventBuffer::GetOneSettingsBoundedEventConfig(
                                    0x100000,
                                    0x200000u,
                                    L"MaxBytesPerBuffer");
  v5 = Microsoft::Diagnostics::AsimovEventBuffer::GetOneSettingsBoundedEventConfig(
         500,
         0x1F4u,
         L"MaxEventsPerCriticalBuffer");
  v6 = Microsoft::Diagnostics::AsimovEventBuffer::GetOneSettingsBoundedEventConfig(
         1000,
         0x3E8u,
         L"MaxEventsPerNormalBuffer");
  v7 = (char *)operator new(0x178uLL);
  v22 = v7;
  Microsoft::Diagnostics::RingBufferEventStore::RingBufferEventStore(
    v7,
    (__int64)this + 120,
    (__int64)Src,
    *((_DWORD *)this + 23),
    v6,
    v5,
    OneSettingsBoundedEventConfig,
    (__int64)&v26);
  *(_QWORD *)v7 = &Microsoft::Diagnostics::SevilleRingBufferEventStore::`vftable';
  v9 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = v7;
  if ( v9 )
    std::default_delete<Microsoft::Diagnostics::ETWConsumer>::operator()(v8);
  std::wstring::wstring((char *)&v24, L"TotalSevilleBandwidthUsageAllowedInBytes");
  (*(void (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *, Microsoft::Diagnostics::ETWConsumer **, _QWORD, __int64))(*(_QWORD *)this + 72LL))(
    this,
    &v24,
    *((unsigned int *)this + 22),
    1LL);
  std::wstring::_Tidy_deallocate((__int64)&v24);
  v10 = (_WORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *))(*(_QWORD *)this + 24LL))(this);
  std::wstring::wstring((char *)&v24, v10);
  Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature((__int64)xmmword_18026EA80, (__int64)&v24, 0);
  std::wstring::_Tidy_deallocate((__int64)&v24);
  v22 = (char *)this + 584;
  v11 = _Mtx_lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 584));
  if ( v11 )
    std::_Throw_C_error(v11);
  v24 = (Microsoft::Diagnostics::ETWConsumer *)operator new(0x6E8uLL);
  v12 = Microsoft::Diagnostics::ETWConsumer::ETWConsumer(
          v24,
          (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 120),
          Microsoft::Diagnostics::SevilleTenant::k_etwSessionName,
          &Microsoft::Diagnostics::SevilleTenant::k_etwSessionGuid,
          0LL);
  v13 = v12;
  v14 = (Microsoft::Diagnostics::ETWConsumer **)((char *)this + 664);
  v15 = &v24;
  if ( (Microsoft::Diagnostics::ETWConsumer **)((char *)this + 664) != &v24 )
  {
    v13 = 0LL;
    v16 = *v14;
    *v14 = v12;
    if ( !v16 )
      goto LABEL_14;
    std::default_delete<Microsoft::Diagnostics::ETWConsumer>::operator()(&v24);
  }
  if ( v13 )
    std::default_delete<Microsoft::Diagnostics::ETWConsumer>::operator()(v15);
LABEL_14:
  v17 = (void **)((*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWConsumer *, Microsoft::Diagnostics::ETWConsumer **))(*(_QWORD *)*v14 + 24LL))(
                    *v14,
                    &v24)
                + 8);
  if ( (void **)((char *)this + 672) != v17 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 84,
      *v17);
    *v17 = 0LL;
  }
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  v18 = (void *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWConsumer *))(*(_QWORD *)*v14 + 40LL))(*v14);
  v19 = _Mtx_unlock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 584));
  if ( v19 )
    std::_Throw_C_error(v19);
  v20 = Microsoft::Diagnostics::Utils::Os::WaitForSingleObject(v18, 0x4E20u, 0x800705B4);
  if ( v20 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      166LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
      (const char *)(unsigned int)v20);
  std::vector<enum StorageBufferType>::_Tidy((__int64)&v26);
  std::wstring::_Tidy_deallocate((__int64)Src);
}
