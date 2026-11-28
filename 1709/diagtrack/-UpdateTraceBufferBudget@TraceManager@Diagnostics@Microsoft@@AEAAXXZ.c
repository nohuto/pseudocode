/*
 * XREFs of ?UpdateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180108FB0
 * Callers:
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180107644 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180083CD4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@st.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::UpdateTraceBufferBudget(
        Microsoft::Diagnostics::TraceManager *this)
{
  int Dword; // eax
  unsigned int v3; // ecx
  unsigned int v4; // r8d
  int v5; // eax
  unsigned int v6; // ecx
  unsigned __int64 v7; // r9
  const GUID *v8; // r8
  __int64 v9; // r10
  const GUID *v10; // r8
  const GUID *v11; // r9
  unsigned int v12[2]; // [rsp+38h] [rbp-D0h] BYREF
  DWORDLONG ullTotalPhys; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v15; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v16[2]; // [rsp+58h] [rbp-B0h] BYREF
  char v17[32]; // [rsp+68h] [rbp-A0h] BYREF
  char v18[32]; // [rsp+88h] [rbp-80h] BYREF
  _MEMORYSTATUSEX Buffer; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE pData[32]; // [rsp+E8h] [rbp-20h] BYREF
  DWORDLONG *p_ullTotalPhys; // [rsp+108h] [rbp+0h]
  __int64 v22; // [rsp+110h] [rbp+8h]
  unsigned int *v23; // [rsp+118h] [rbp+10h]
  __int64 v24; // [rsp+120h] [rbp+18h]
  unsigned int *v25; // [rsp+128h] [rbp+20h]
  __int64 v26; // [rsp+130h] [rbp+28h]
  unsigned __int64 *v27; // [rsp+138h] [rbp+30h]
  __int64 v28; // [rsp+140h] [rbp+38h]
  _QWORD *v29; // [rsp+148h] [rbp+40h]
  __int64 v30; // [rsp+150h] [rbp+48h]
  unsigned __int64 *v31; // [rsp+158h] [rbp+50h]
  __int64 v32; // [rsp+160h] [rbp+58h]
  _BYTE v33[32]; // [rsp+168h] [rbp+60h] BYREF

  v16[1] = -2LL;
  Buffer.dwLength = 64;
  if ( GlobalMemoryStatusEx(&Buffer) )
  {
    ullTotalPhys = Buffer.ullTotalPhys;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%\\TraceManager",
              (const WCHAR *)L"TraceBufferBudgetPermil",
              v12);
    v3 = v12[0];
    if ( Dword < 0 )
      v3 = 0;
    v12[0] = v3;
    if ( (_BYTE)word_18026EBA5 )
    {
      std::wstring::wstring(v17, L"TraceManager.TraceBufferBudgetPermil");
      Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_18026EA80, (__int64)v17, v12);
      std::wstring::_Tidy_deallocate((__int64)v17);
    }
    v4 = v12[0];
    if ( v12[0] - 1 > 0x3E7 )
      v4 = 80;
    v12[0] = v4;
    v5 = Microsoft::Diagnostics::Utils::Registry::GetDword(
           HKEY_LOCAL_MACHINE,
           L"%DiagtrackRegistryRoot%\\TraceManager",
           (const WCHAR *)L"TraceBufferBudgetMaxMB",
           &v12[1]);
    v6 = v12[1];
    if ( v5 < 0 )
      v6 = 256;
    v12[1] = v6;
    if ( (_BYTE)word_18026EBA5 )
    {
      std::wstring::wstring(v18, L"TraceManager.TraceBufferBudgetMaxMB");
      Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_18026EA80, (__int64)v18, &v12[1]);
      std::wstring::_Tidy_deallocate((__int64)v18);
    }
    v15 = ullTotalPhys * v12[0] / 0x3E8;
    v7 = (unsigned __int64)v12[1] << 20;
    v16[0] = v7;
    if ( v15 < v7 )
      v7 = ullTotalPhys * v12[0] / 0x3E8;
    v14 = v7;
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
      {
        p_ullTotalPhys = &ullTotalPhys;
        v22 = (unsigned int)(v9 + 4);
        v23 = v12;
        v24 = v9;
        v25 = &v12[1];
        v26 = v9;
        v27 = &v15;
        v28 = v22;
        v29 = v16;
        v30 = v22;
        v31 = &v14;
        v32 = v22;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_1801E782A,
          v8,
          (LPCGUID)v7,
          v9 + 4,
          (EVENT_DATA_DESCRIPTOR *)pData);
        v7 = v14;
      }
    }
    *((_QWORD *)this + 33) = v7;
  }
  else
  {
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E78F9, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)v33);
    *((_QWORD *)this + 33) = 0x2000000LL;
  }
}
