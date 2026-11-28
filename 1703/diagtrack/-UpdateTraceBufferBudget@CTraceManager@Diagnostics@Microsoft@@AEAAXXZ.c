/*
 * XREFs of ?UpdateTraceBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180144554
 * Callers:
 *     ?EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801433BC (-EnforceBudgetCap@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180031ED8 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$ch_ea_180031ED8.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CTraceManager::UpdateTraceBufferBudget(
        Microsoft::Diagnostics::CTraceManager *this)
{
  int Dword; // eax
  unsigned int v3; // ecx
  unsigned int v4; // r8d
  int v5; // eax
  unsigned int v6; // ecx
  unsigned __int64 v7; // rax
  const GUID *v8; // r8
  const GUID *v9; // r9
  int v10; // eax
  const GUID *v11; // r8
  const GUID *v12; // r9
  int v13; // eax
  unsigned int v14[2]; // [rsp+38h] [rbp-D0h] BYREF
  DWORDLONG ullTotalPhys; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v16; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-B0h] BYREF
  _Mtx_t v19; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+68h] [rbp-A0h]
  _Mtx_t v21; // [rsp+70h] [rbp-98h] BYREF
  __int64 v22; // [rsp+78h] [rbp-90h]
  __int64 v23; // [rsp+80h] [rbp-88h]
  const void *Src[4]; // [rsp+88h] [rbp-80h] BYREF
  const void *v25[4]; // [rsp+A8h] [rbp-60h] BYREF
  _MEMORYSTATUSEX Buffer; // [rsp+C8h] [rbp-40h] BYREF
  char pData[32]; // [rsp+108h] [rbp+0h] BYREF
  DWORDLONG *p_ullTotalPhys; // [rsp+128h] [rbp+20h]
  __int64 v29; // [rsp+130h] [rbp+28h]
  unsigned int *v30; // [rsp+138h] [rbp+30h]
  const GUID *v31; // [rsp+140h] [rbp+38h]
  unsigned int *v32; // [rsp+148h] [rbp+40h]
  const GUID *v33; // [rsp+150h] [rbp+48h]
  unsigned __int64 *v34; // [rsp+158h] [rbp+50h]
  __int64 v35; // [rsp+160h] [rbp+58h]
  unsigned __int64 *v36; // [rsp+168h] [rbp+60h]
  __int64 v37; // [rsp+170h] [rbp+68h]
  unsigned __int64 *v38; // [rsp+178h] [rbp+70h]
  __int64 v39; // [rsp+180h] [rbp+78h]
  char v40[32]; // [rsp+198h] [rbp+90h] BYREF

  v23 = -2LL;
  Buffer.dwLength = 64;
  if ( GlobalMemoryStatusEx(&Buffer) )
  {
    ullTotalPhys = Buffer.ullTotalPhys;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%\\TraceManager",
              (const WCHAR *)L"TraceBufferBudgetPermil",
              v14);
    v3 = v14[0];
    if ( Dword < 0 )
      v3 = 0;
    v14[0] = v3;
    if ( (_BYTE)word_18024C5CD )
    {
      std::wstring::wstring(Src, L"TraceManager.TraceBufferBudgetPermil");
      Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)xmmword_18024C4B0, Src, v14);
      std::wstring::_Tidy_deallocate_only((__int64)Src);
    }
    v4 = v14[0];
    if ( v14[0] - 1 > 0x3E7 )
      v4 = 80;
    v14[0] = v4;
    v5 = Microsoft::Diagnostics::Utils::Registry::GetDword(
           HKEY_LOCAL_MACHINE,
           L"%DiagtrackRegistryRoot%\\TraceManager",
           (const WCHAR *)L"TraceBufferBudgetMaxMB",
           &v14[1]);
    v6 = v14[1];
    if ( v5 < 0 )
      v6 = 256;
    v14[1] = v6;
    if ( (_BYTE)word_18024C5CD )
    {
      std::wstring::wstring(v25, L"TraceManager.TraceBufferBudgetMaxMB");
      Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)xmmword_18024C4B0, v25, &v14[1]);
      std::wstring::_Tidy_deallocate_only((__int64)v25);
    }
    v17 = ullTotalPhys * v14[0] / 0x3E8;
    v7 = (unsigned __int64)v14[1] << 20;
    v18 = v7;
    if ( v17 < v7 )
      v7 = ullTotalPhys * v14[0] / 0x3E8;
    v16 = v7;
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
    {
      p_ullTotalPhys = &ullTotalPhys;
      v29 = (unsigned int)((_DWORD)v9 + 4);
      v30 = v14;
      v31 = v9;
      v32 = &v14[1];
      v33 = v9;
      v34 = &v17;
      v35 = v29;
      v36 = &v18;
      v37 = v29;
      v38 = &v16;
      v39 = v29;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_1801D0C4F,
        v8,
        v9,
        (_DWORD)v9 + 4,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v19,
      (Microsoft::Diagnostics::CTraceManager *)((char *)this + 176));
    *((_QWORD *)this + 32) = v16;
    if ( (_BYTE)v20 )
    {
      v10 = _Mtx_unlock(v19);
      if ( v10 )
        std::_Throw_C_error(v10);
    }
  }
  else
  {
    if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100002uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D0BB8, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)v40);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v21,
      (Microsoft::Diagnostics::CTraceManager *)((char *)this + 176));
    *((_QWORD *)this + 32) = 0x2000000LL;
    if ( (_BYTE)v22 )
    {
      v13 = _Mtx_unlock(v21);
      if ( v13 )
        std::_Throw_C_error(v13);
    }
  }
}
