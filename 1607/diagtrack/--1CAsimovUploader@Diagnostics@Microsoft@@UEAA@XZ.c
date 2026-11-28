/*
 * XREFs of ??1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800861E0
 * Callers:
 *     ??_GCAsimovUploader@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180086720 (--_GCAsimovUploader@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18000F3F4 (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ?FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180015954 (-FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_K@Z @ 0x18001DB70 (-SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180031A34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18004E3D8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1CDeviceTicket@Diagnostics@Microsoft@@QEAA@XZ @ 0x180086658 (--1CDeviceTicket@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180086A10 (-EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180089CD8 (--1CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x1800A7408 (-UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23.c)
 *     ??1?$unique_ptr@VCComposedOrInspector@Diagnostics@Microsoft@@U?$default_delete@VCComposedOrInspector@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801180A0 (--1-$unique_ptr@VCComposedOrInspector@Diagnostics@Microsoft@@U-$default_delete@VCComposedOrInspe.c)
 */

// Hidden C++ exception states: #wind=26
void __fastcall Microsoft::Diagnostics::CAsimovUploader::~CAsimovUploader(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  HKEY v2; // rcx
  int v3; // eax
  HKEY v4; // rcx
  int v5; // eax
  const void *v6; // rcx
  char *v7; // rcx
  void *v8; // rdx
  void *v9; // rdx
  void *v10; // rdx
  void *v11; // rdx
  void *v12; // rdx
  void *v13; // rdx
  void *v14; // rdx
  wil::details *v15; // rcx
  void *v16; // rdx
  void *v17; // rdx
  char *v18; // rcx
  wil::details *v19; // rcx
  wil::details *v20; // rcx
  wil::details *v21; // rcx
  wil::details *v22; // rcx
  wil::details *v23; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::Diagnostics::CAsimovUploader::`vftable';
  Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(xmmword_1801CEF90, this);
  Microsoft::Diagnostics::CAsimovUploader::EndThreadsAndTimers(this);
  Microsoft::Diagnostics::CBandwidthMonitor::FlushToRegistry(*((Microsoft::Diagnostics::CBandwidthMonitor **)this + 956));
  Microsoft::Diagnostics::CBandwidthMonitor::FlushToRegistry(*((Microsoft::Diagnostics::CBandwidthMonitor **)this + 957));
  v3 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
         v2,
         L"%DiagtrackRegistryRoot%",
         (const WCHAR *)L"LastPersistedEventTimeOrFirstBoot",
         *((_QWORD *)this + 9));
  v4 = (HKEY)retaddr;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
      (const char *)(unsigned int)v3);
  v5 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
         v4,
         L"%DiagtrackRegistryRoot%",
         (const WCHAR *)L"LastSuccessfulUploadTime",
         *((_QWORD *)this + 10));
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
      (const char *)(unsigned int)v5);
  std::wstring::_Tidy((_QWORD *)this + 959, 1, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::CComposedOrInspector>::~unique_ptr<Microsoft::Diagnostics::CComposedOrInspector>((char *)this + 7656);
  std::unique_ptr<Microsoft::Diagnostics::CComposedOrInspector>::~unique_ptr<Microsoft::Diagnostics::CComposedOrInspector>((char *)this + 7648);
  v6 = (const void *)*((_QWORD *)this + 955);
  if ( v6 )
    UnmapViewOfFile(v6);
  v7 = (char *)*((_QWORD *)this + 954);
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  std::wstring::_Tidy((_QWORD *)this + 950, 1, 0LL);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 7448),
    v8);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 7304),
    v9);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 7160),
    v10);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 7016),
    v11);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 6872),
    v12);
  std::wstring::_Tidy((_QWORD *)this + 853, 1, 0LL);
  Microsoft::Diagnostics::CDeviceTicket::~CDeviceTicket((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 6744));
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(
    (Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 6504),
    v13);
  std::wstring::_Tidy((_QWORD *)this + 809, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 805, 1, 0LL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 6360));
  Microsoft::Diagnostics::CAsimovSharedPartAState::~CAsimovSharedPartAState((Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 376));
  v15 = (wil::details *)*((_QWORD *)this + 46);
  if ( v15 )
    wil::details::CloseHandle(v15, v14);
  std::wstring::_Tidy((_QWORD *)this + 42, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 37, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 33, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 29, 1, 0LL);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 88),
    v16);
  v18 = (char *)*((_QWORD *)this + 8);
  if ( (unsigned __int64)(v18 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v18);
  v19 = (wil::details *)*((_QWORD *)this + 7);
  if ( v19 )
    wil::details::CloseHandle(v19, v17);
  v20 = (wil::details *)*((_QWORD *)this + 5);
  if ( v20 )
    wil::details::CloseHandle(v20, v17);
  v21 = (wil::details *)*((_QWORD *)this + 4);
  if ( v21 )
    wil::details::CloseHandle(v21, v17);
  v22 = (wil::details *)*((_QWORD *)this + 3);
  if ( v22 )
    wil::details::CloseHandle(v22, v17);
  v23 = (wil::details *)*((_QWORD *)this + 2);
  if ( v23 )
    wil::details::CloseHandle(v23, v17);
  *(_QWORD *)this = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
