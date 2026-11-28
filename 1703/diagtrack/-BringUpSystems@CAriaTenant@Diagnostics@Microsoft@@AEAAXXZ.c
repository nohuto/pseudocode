/*
 * XREFs of ?BringUpSystems@CAriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180161C68
 * Callers:
 *     ??0CAriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005EEA4 (--0CAriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Enable@CAriaTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x180161E50 (-Enable@CAriaTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x180006530 (--R-$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics.c)
 *     ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x18001EF88 (-_Tidy@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ.c)
 *     ??$emplace_back@W4StorageBufferType@@@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@QEAAX$$QEAW4StorageBufferType@@@Z @ 0x18001EFC0 (--$emplace_back@W4StorageBufferType@@@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBuffer.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800467D0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetStorageRootPath@CTenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005EAB4 (-GetStorageRootPath@CTenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetOneSettingsBoundedEventConfig@CAsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z @ 0x180076710 (-GetOneSettingsBoundedEventConfig@CAsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007C0CC (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV-$basic_string@GU.c)
 *     ?RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800F14D4 (-RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 *     ??$make_unique@VCRingBufferEventStore@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAKKKKAEAV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@6@@std@@YA?AV?$unique_ptr@VCRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VCRingBufferEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEAK$$QEAK33AEAV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@0@@Z @ 0x18016195C (--$make_unique@VCRingBufferEventStore@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEAV-$basic_strin.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180161A90 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@GU-$char_.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CAriaTenant::BringUpSystems(Microsoft::Diagnostics::CAriaTenant *this)
{
  void **v2; // rcx
  int Directory; // eax
  bool v4; // r8
  Microsoft::Diagnostics::CAriaTenant *v5; // rax
  __int64 v6; // rcx
  __int64 *v7; // r8
  __int64 (__fastcall ***v8)(_QWORD, __int64); // rdx
  __int64 *v9; // rbx
  __int64 v10; // rdx
  char v11[8]; // [rsp+48h] [rbp-19h] BYREF
  __int64 v12; // [rsp+50h] [rbp-11h] BYREF
  int OneSettingsBoundedEventConfig; // [rsp+58h] [rbp-9h] BYREF
  int v14; // [rsp+5Ch] [rbp-5h] BYREF
  __int64 (__fastcall ***v15[2])(_QWORD, __int64); // [rsp+60h] [rbp-1h] BYREF
  __int128 Src; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v17; // [rsp+80h] [rbp+1Fh]
  void *v18[4]; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v15[1] = (__int64 (__fastcall ***)(_QWORD, __int64))-2LL;
  Microsoft::Diagnostics::CTenant::GetStorageRootPath((__int64)this, v18);
  std::wstring::wstring((const void **)&Src, &pwsz);
  v2 = v18;
  if ( v18[3] >= (void *)8 )
    v2 = (void **)v18[0];
  Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((WCHAR *)v2, 1, (const WCHAR *)&Src);
  if ( Directory < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      137LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
      (const char *)(unsigned int)Directory);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)&Src);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)v18);
  Src = 0LL;
  v17 = 0LL;
  v11[0] = 3;
  std::vector<enum StorageBufferType>::emplace_back<enum StorageBufferType>((__int64)&Src, v11, v4);
  OneSettingsBoundedEventConfig = Microsoft::Diagnostics::CAsimovEventBuffer::GetOneSettingsBoundedEventConfig(
                                    0x100000,
                                    0x200000u,
                                    L"MaxBytesPerBuffer");
  v14 = Microsoft::Diagnostics::CAsimovEventBuffer::GetOneSettingsBoundedEventConfig(
          500,
          0x1F4u,
          L"MaxEventsPerCriticalBuffer");
  LODWORD(v12) = Microsoft::Diagnostics::CAsimovEventBuffer::GetOneSettingsBoundedEventConfig(
                   1000,
                   0x3E8u,
                   L"MaxEventsPerNormalBuffer");
  v5 = (Microsoft::Diagnostics::CAriaTenant *)std::make_unique<Microsoft::Diagnostics::CRingBufferEventStore,Microsoft::Diagnostics::CHeartBeat &,std::wstring &,unsigned long &,unsigned long,unsigned long,unsigned long,std::vector<enum StorageBufferType> &>(
                                                (__int64 *)v15,
                                                (__int64)this + 120,
                                                (__int64)v18,
                                                (int *)this + 23,
                                                (int *)&v12,
                                                &v14,
                                                &OneSettingsBoundedEventConfig,
                                                (__int64)&Src);
  v7 = (__int64 *)((char *)this + 104);
  if ( (Microsoft::Diagnostics::CAriaTenant *)((char *)this + 104) != v5 )
  {
    v6 = *(_QWORD *)v5;
    *(_QWORD *)v5 = 0LL;
    v8 = (__int64 (__fastcall ***)(_QWORD, __int64))*v7;
    *v7 = v6;
    if ( v8 )
      std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(v6, v8);
  }
  if ( v15[0] )
    std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(v6, v15[0]);
  v9 = (__int64 *)*((_QWORD *)this + 57);
  v10 = *v9;
  v12 = *v9;
  while ( (__int64 *)v10 != v9 )
  {
    Microsoft::Diagnostics::CSettingsManager::RegisterTelemetryFeature(
      (__int64)xmmword_18024C4B0,
      (const void **)(v10 + 32),
      0);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v12);
    v10 = v12;
  }
  std::vector<enum StorageBufferType>::_Tidy((__int64)&Src);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)v18);
}
