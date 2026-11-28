/*
 * XREFs of ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180142394
 * Callers:
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180142188 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Enable@AriaTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1801425A0 (-Enable@AriaTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$emplace_back@W4StorageBufferType@@@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@QEAAX$$QEAW4StorageBufferType@@@Z @ 0x180037B84 (--$emplace_back@W4StorageBufferType@@@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBuffer.c)
 *     ??0RingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@5@@Z @ 0x180037E44 (--0RingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV-$basic_string@GU-$char.c)
 *     ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x180039E64 (-_Tidy@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180065E00 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV-$basic_string@GU.c)
 *     ?GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z @ 0x180066564 (-GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18008DD84 (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180120B1C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@U_Ite.c)
 *     ?GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180140530 (-GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??R?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1801892D4 (--R-$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@M.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::AriaTenant::BringUpSystems(Microsoft::Diagnostics::AriaTenant *this)
{
  void **v2; // rcx
  int Directory; // eax
  int OneSettingsBoundedEventConfig; // esi
  int v5; // edi
  int v6; // ebx
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  __int64 *v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // rbx
  _QWORD *v12; // rdx
  char v13[8]; // [rsp+48h] [rbp-19h] BYREF
  _QWORD *v14[2]; // [rsp+50h] [rbp-11h] BYREF
  __int128 v15; // [rsp+60h] [rbp-1h] BYREF
  __int64 v16; // [rsp+70h] [rbp+Fh]
  void *Src[4]; // [rsp+80h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v14[1] = (_QWORD *)-2LL;
  Microsoft::Diagnostics::Tenant::GetStorageRootPath((__int64)this, Src);
  std::wstring::wstring((char *)&v15, &word_1801BC754);
  v2 = Src;
  if ( Src[3] >= (void *)8 )
    v2 = (void **)Src[0];
  Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((WCHAR *)v2, 1, (const WCHAR *)&v15);
  if ( Directory < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      123LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
      (const char *)(unsigned int)Directory);
  std::wstring::_Tidy_deallocate((__int64)&v15);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)Src, 0LL);
  v15 = 0LL;
  v16 = 0LL;
  v13[0] = 3;
  std::vector<enum StorageBufferType>::emplace_back<enum StorageBufferType>((__int64)&v15, v13);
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
  v14[0] = operator new(0x168uLL);
  v7 = Microsoft::Diagnostics::RingBufferEventStore::RingBufferEventStore(
         v14[0],
         (__int64)this + 120,
         (__int64)Src,
         *((_DWORD *)this + 23),
         v6,
         v5,
         OneSettingsBoundedEventConfig,
         (__int64)&v15);
  v8 = v7;
  v9 = (__int64 *)((char *)this + 104);
  if ( (_QWORD **)((char *)this + 104) != v14 )
  {
    v8 = 0LL;
    v10 = *v9;
    *v9 = (__int64)v7;
    if ( !v10 )
      goto LABEL_10;
    std::default_delete<Microsoft::Diagnostics::ETWConsumer>::operator()(v9);
  }
  if ( v8 )
    std::default_delete<Microsoft::Diagnostics::ETWConsumer>::operator()(v9);
LABEL_10:
  v11 = (_QWORD *)*((_QWORD *)this + 60);
  v12 = (_QWORD *)*v11;
  v14[0] = *(_QWORD **)v11;
  while ( v12 != v11 )
  {
    Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature((__int64)xmmword_18026EA80, (__int64)(v12 + 4), 0);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>::operator++((__int64 *)v14);
    v12 = v14[0];
  }
  std::vector<enum StorageBufferType>::_Tidy((__int64)&v15);
  std::wstring::_Tidy_deallocate((__int64)Src);
}
