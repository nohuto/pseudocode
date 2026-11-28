/*
 * XREFs of ?UpdateTraceBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F01C0
 * Callers:
 *     ?EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EEF58 (-EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?AreInitialSettingsReady@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180017B84 (-AreInitialSettingsReady@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800329CC (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CTraceManager::UpdateTraceBufferBudget(
        Microsoft::Diagnostics::CTraceManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  int RegistryKeyDWORD; // eax
  unsigned int v5; // ecx
  unsigned int v6; // r8d
  int v7; // eax
  unsigned int v8; // edx
  const GUID *v9; // r9
  unsigned __int64 v10; // rax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13[2]; // [rsp+38h] [rbp-D0h] BYREF
  DWORDLONG ullTotalPhys; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v15; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v17[2]; // [rsp+58h] [rbp-B0h] BYREF
  _MEMORYSTATUSEX Buffer; // [rsp+68h] [rbp-A0h] BYREF
  char *v19; // [rsp+A8h] [rbp-60h] BYREF
  char v20; // [rsp+B0h] [rbp-58h]
  char pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  DWORDLONG *p_ullTotalPhys; // [rsp+E8h] [rbp-20h]
  __int64 v23; // [rsp+F0h] [rbp-18h]
  unsigned int *v24; // [rsp+F8h] [rbp-10h]
  __int64 v25; // [rsp+100h] [rbp-8h]
  unsigned int *v26; // [rsp+108h] [rbp+0h]
  __int64 v27; // [rsp+110h] [rbp+8h]
  unsigned __int64 *v28; // [rsp+118h] [rbp+10h]
  __int64 v29; // [rsp+120h] [rbp+18h]
  _QWORD *v30; // [rsp+128h] [rbp+20h]
  __int64 v31; // [rsp+130h] [rbp+28h]
  unsigned __int64 *v32; // [rsp+138h] [rbp+30h]
  __int64 v33; // [rsp+140h] [rbp+38h]

  v17[1] = -2LL;
  Buffer.dwLength = 64;
  if ( GlobalMemoryStatusEx(&Buffer) )
  {
    ullTotalPhys = Buffer.ullTotalPhys;
    RegistryKeyDWORD = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                         HKEY_LOCAL_MACHINE,
                         (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
                         (const WCHAR *)L"TraceBufferBudgetPermil",
                         v13);
    v5 = v13[0];
    if ( RegistryKeyDWORD < 0 )
      v5 = 0;
    v13[0] = v5;
    if ( Microsoft::Diagnostics::CLifetimeManager::AreInitialSettingsReady((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager) )
    {
      std::wstring::wstring((char *)&v19, (char *)L"TraceManager.TraceBufferBudgetPermil");
      Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)xmmword_1801CEF90, (__int64)&v19, v13);
      std::wstring::_Tidy(&v19, 1, 0LL);
    }
    v6 = v13[0];
    if ( v13[0] - 1 > 0x3E7 )
      v6 = 80;
    v13[0] = v6;
    v7 = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
           HKEY_LOCAL_MACHINE,
           (const WCHAR *)L"%DiagtrackRegistryRoot%\\TraceManager",
           (const WCHAR *)L"TraceBufferBudgetMaxMB",
           &v13[1]);
    v8 = v13[1];
    if ( v7 < 0 )
      v8 = 256;
    v13[1] = v8;
    if ( Microsoft::Diagnostics::CLifetimeManager::AreInitialSettingsReady((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager) )
    {
      std::wstring::wstring((char *)&v19, (char *)L"TraceManager.TraceBufferBudgetMaxMB");
      Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)xmmword_1801CEF90, (__int64)&v19, &v13[1]);
      std::wstring::_Tidy(&v19, 1, 0LL);
    }
    v16 = ullTotalPhys * v13[0] / 0x3E8;
    v10 = (unsigned __int64)v13[1] << 20;
    v17[0] = v10;
    if ( v16 < v10 )
      v10 = ullTotalPhys * v13[0] / 0x3E8;
    v15 = v10;
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x100002) != 0
      && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
    {
      p_ullTotalPhys = &ullTotalPhys;
      v23 = 8LL;
      v24 = v13;
      v25 = 4LL;
      v26 = &v13[1];
      v27 = 4LL;
      v28 = &v16;
      v29 = 8LL;
      v30 = v17;
      v31 = 8LL;
      v32 = &v15;
      v33 = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801706D6, (LPCGUID)4, v9, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v19 = (char *)this + 32;
    v11 = _Mtx_lock((Microsoft::Diagnostics::CTraceManager *)((char *)this + 32));
    std::_Check_C_return(v11);
    *((_QWORD *)this + 14) = v15;
  }
  else
  {
    if ( (unsigned int)hProvider > 3
      && (qword_1801CD860 & 0x100002) != 0
      && (qword_1801CD868 & 0x100002) == qword_1801CD868 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801707A5, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)&v19);
    }
    v19 = (char *)this + 32;
    v12 = _Mtx_lock((Microsoft::Diagnostics::CTraceManager *)((char *)this + 32));
    std::_Check_C_return(v12);
    *((_QWORD *)this + 14) = 0x2000000LL;
  }
  v20 = 1;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v19);
}
