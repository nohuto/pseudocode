/*
 * XREFs of ?LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180091000
 * Callers:
 *     ?DoCaptureState@CUsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ @ 0x18008FF90 (-DoCaptureState@CUsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?AreInitialSettingsReady@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180017B84 (-AreInitialSettingsReady@CLifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002DB1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18002FD24 (-GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIScenarioDef@Diagn.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@details@0@$$QEAV_lambda_381a9201d113992263cb83d5f9b0e765_@@@Z @ 0x180052C0C (--$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_381a9.c)
 *     ?LogScenarioReportEntry@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGKKMKKGGGGGG@Z @ 0x180090D00 (-LogScenarioReportEntry@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGKKMKKGGGGGG@Z.c)
 *     ?LogScenarioReportStart@CUsageAnalyzer@Diagnostics@Microsoft@@CAXKKKKKK_K0@Z @ 0x180090E6C (-LogScenarioReportStart@CUsageAnalyzer@Diagnostics@Microsoft@@CAXKKKKKK_K0@Z.c)
 *     ?LogScenarioReportStop@CUsageAnalyzer@Diagnostics@Microsoft@@CAXXZ @ 0x180090F80 (-LogScenarioReportStop@CUsageAnalyzer@Diagnostics@Microsoft@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioReportToEtw(
        Microsoft::Diagnostics::CUsageAnalyzer *this)
{
  int v2; // edi
  unsigned int v3; // eax
  __int64 v4; // rbx
  ULONGLONG TickCount64; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // r10
  __int64 v8; // rdx
  __int64 v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  __int64 *v12; // rdi
  __int64 *v13; // rbx
  __int64 v14; // r15
  _QWORD *ThreadLocalStoragePointer; // r12
  __int64 v16; // r14
  _QWORD *ScenarioById; // rax
  __int64 v18; // rax
  __int64 *v19; // rax
  unsigned __int16 **v20; // rdx
  __int64 *v21; // rax
  __int64 *i; // rax
  unsigned int v23; // eax
  char v24; // [rsp+78h] [rbp-39h] BYREF
  char v25; // [rsp+79h] [rbp-38h]
  _Mtx_t v26; // [rsp+80h] [rbp-31h]
  __int64 v27; // [rsp+88h] [rbp-29h]
  _BYTE v28[8]; // [rsp+90h] [rbp-21h] BYREF
  std::_Ref_count_base *v29; // [rsp+98h] [rbp-19h]
  unsigned __int16 *v30[2]; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v31; // [rsp+B0h] [rbp-1h]
  unsigned __int64 v32; // [rsp+B8h] [rbp+7h]
  __int64 v33[4]; // [rsp+C0h] [rbp+Fh] BYREF

  v27 = -2LL;
  v2 = 0;
  if ( Microsoft::Diagnostics::CLifetimeManager::AreInitialSettingsReady((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager) )
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&xmmword_1801CF030 + 1) + 32LL))(*((_QWORD *)&xmmword_1801CF030
                                                                                            + 1));
  v26 = (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 720);
  v3 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 720));
  std::_Check_C_return(v3);
  v4 = *((_QWORD *)this + 57);
  TickCount64 = GetTickCount64();
  v6 = ((TickCount64 - v4) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v7 = (v6 + ((TickCount64 - v4 - v6) >> 1)) >> 9;
  if ( v7 > 0xFFFFFFFF )
    LODWORD(v7) = -1;
  Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioReportStart(
    v7,
    v2,
    *((_DWORD *)this + 208),
    (const GUID *)*((unsigned int *)this + 200),
    *((_DWORD *)this + 201),
    *((_DWORD *)this + 202),
    *((_DWORD *)this + 203),
    *((_DWORD *)this + 204));
  v12 = (__int64 *)*((_QWORD *)this + 103);
  v13 = (__int64 *)*v12;
  v14 = (unsigned int)tls_index;
  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  while ( v13 != v12 )
  {
    v32 = 7LL;
    v31 = 0LL;
    LOWORD(v30[0]) = 0;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_1801CEFA8, 0LL, 0LL) )
    {
      v16 = ThreadLocalStoragePointer[v14];
      *(_BYTE *)(v16 + 1) = 1;
      wil::ScopeExit<_lambda_381a9201d113992263cb83d5f9b0e765_>((__int64)&v24);
      ScenarioById = (_QWORD *)Microsoft::Diagnostics::CScenarioManager::GetScenarioById(
                                 (__int64)qword_1801CEFA8,
                                 (__int64)v28);
      v18 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*ScenarioById + 48LL))(*ScenarioById);
      std::wstring::operator=((__int64)v30, v18);
      if ( v29 )
        std::_Ref_count_base::_Decref(v29);
      if ( v25 )
      {
        v25 = 0;
        *(_BYTE *)(v16 + 1) = 0;
      }
    }
    if ( !v31 )
    {
      v19 = Microsoft::Diagnostics::Utils::StringFromGUID(v33, (__int64)v13 + 28, 1);
      std::wstring::operator=(v30, v19);
      std::wstring::_Tidy(v33, 1, 0LL);
    }
    v20 = v30;
    if ( v32 >= 8 )
      v20 = (unsigned __int16 **)v30[0];
    Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioReportEntry(
      (const struct _GUID *)((char *)v13 + 28),
      (const WCHAR *)v20,
      *((_DWORD *)v13 + 11),
      *((_DWORD *)v13 + 12),
      *((float *)v13 + 13),
      *((_DWORD *)v13 + 14),
      *((_DWORD *)v13 + 15),
      *((_WORD *)v13 + 32),
      *((_WORD *)v13 + 33),
      *((_WORD *)v13 + 34),
      *((_WORD *)v13 + 35),
      *((_WORD *)v13 + 36),
      *((_WORD *)v13 + 37));
    std::wstring::_Tidy(v30, 1, 0LL);
    if ( !*((_BYTE *)v13 + 25) )
    {
      v21 = (__int64 *)v13[2];
      if ( *((_BYTE *)v21 + 25) )
      {
        for ( i = (__int64 *)v13[1]; !*((_BYTE *)i + 25) && v13 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v13 = i;
        v13 = i;
      }
      else
      {
        do
        {
          v13 = v21;
          v21 = (__int64 *)*v21;
        }
        while ( !*((_BYTE *)v21 + 25) );
      }
    }
  }
  Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioReportStop(v9, v8, v10, v11);
  v23 = _Mtx_unlock(v26);
  std::_Check_C_return(v23);
}
