/*
 * XREFs of ??1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D4670
 * Callers:
 *     ??_GCAsimovUploader@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D4BC0 (--_GCAsimovUploader@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x180006530 (--R-$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180014764 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800181BC (-FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x1800188C8 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001AAEC (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180031E50 (-UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180070850 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071D4C (--1EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007ACEC (--1EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D4E6C (-EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D6FD4 (--1CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=26
void __fastcall Microsoft::Diagnostics::CAsimovUploader::~CAsimovUploader(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // rcx
  __int64 (__fastcall ***v5)(_QWORD, __int64); // rdx
  const void *v6; // rcx
  char *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v23; // rdx
  __int64 v24; // r8
  const char *v25; // r9
  Microsoft::Diagnostics::CAsimovUploader::EndpointState *v26; // rbx
  Microsoft::Diagnostics::CAsimovUploader::EndpointState *v27; // rsi
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // r9
  __int64 v31; // rdx
  __int64 v32; // r8
  const char *v33; // r9
  void *v34; // rdx
  char *v35; // rcx
  wil::details *v36; // rcx
  void *v37; // rdx
  wil::details *v38; // rcx
  wil::details *v39; // rcx
  wil::details *v40; // rcx
  wil::details *v41; // rcx
  unsigned int v42; // [rsp+20h] [rbp-28h]
  unsigned int v43; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::Diagnostics::CAsimovUploader::`vftable';
  Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(xmmword_18024C4B0, this);
  Microsoft::Diagnostics::CAsimovUploader::EndThreadsAndTimers(this);
  Microsoft::Diagnostics::CBandwidthMonitor::FlushToRegistry(*((Microsoft::Diagnostics::CBandwidthMonitor **)this + 1176));
  v2 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%",
         (const WCHAR *)L"LastPersistedEventTime",
         *((_QWORD *)this + 13),
         v42);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
      (const char *)(unsigned int)v2);
  v3 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%",
         (const WCHAR *)L"LastSuccessfulUploadTime",
         *((_QWORD *)this + 14),
         v43);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
      (const char *)(unsigned int)v3);
  std::wstring::_Tidy_deallocate_only((__int64)this + 9424);
  v5 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 1176);
  if ( v5 )
    std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(v4, v5);
  v6 = (const void *)*((_QWORD *)this + 1175);
  if ( v6 )
    UnmapViewOfFile(v6);
  v7 = (char *)*((_QWORD *)this + 1174);
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  std::wstring::_Tidy_deallocate_only((__int64)this + 9360);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 9128),
    v8,
    v9,
    v10);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 8904),
    v11,
    v12,
    v13);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 8680),
    v14,
    v15,
    v16);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 8456),
    v17,
    v18,
    v19);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 8232),
    v20,
    v21,
    v22);
  v26 = (Microsoft::Diagnostics::CAsimovUploader::EndpointState *)*((_QWORD *)this + 1026);
  if ( v26 )
  {
    v27 = (Microsoft::Diagnostics::CAsimovUploader::EndpointState *)*((_QWORD *)this + 1027);
    while ( v26 != v27 )
    {
      Microsoft::Diagnostics::CAsimovUploader::EndpointState::~EndpointState(v26);
      v26 = (Microsoft::Diagnostics::CAsimovUploader::EndpointState *)((char *)v26 + 1184);
    }
    std::_Deallocate(*((char **)this + 1026), (*((_QWORD *)this + 1028) - *((_QWORD *)this + 1026)) / 1184LL, 0x4A0uLL);
    *((_QWORD *)this + 1026) = 0LL;
    *((_QWORD *)this + 1027) = 0LL;
    *((_QWORD *)this + 1028) = 0LL;
  }
  Microsoft::Diagnostics::EnterpriseData::~EnterpriseData((volatile signed __int32 **)this + 945, v23, v24, v25);
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(
    (volatile signed __int32 **)this + 904,
    v28,
    v29,
    v30);
  std::vector<std::wstring>::_Tidy((void **)this + 901);
  std::vector<std::wstring>::_Tidy((void **)this + 898);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 7104));
  Microsoft::Diagnostics::CAsimovSharedPartAState::~CAsimovSharedPartAState((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 344));
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 120),
    v31,
    v32,
    v33);
  v35 = (char *)*((_QWORD *)this + 12);
  if ( (unsigned __int64)(v35 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v35);
  v36 = (wil::details *)*((_QWORD *)this + 11);
  if ( v36 )
    wil::details::CloseHandle(v36, v34);
  std::wstring::_Tidy_deallocate_only((__int64)this + 48);
  v38 = (wil::details *)*((_QWORD *)this + 5);
  if ( v38 )
    wil::details::CloseHandle(v38, v37);
  v39 = (wil::details *)*((_QWORD *)this + 4);
  if ( v39 )
    wil::details::CloseHandle(v39, v37);
  v40 = (wil::details *)*((_QWORD *)this + 3);
  if ( v40 )
    wil::details::CloseHandle(v40, v37);
  v41 = (wil::details *)*((_QWORD *)this + 2);
  if ( v41 )
    wil::details::CloseHandle(v41, v37);
  *(_QWORD *)this = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
