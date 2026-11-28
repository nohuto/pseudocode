/*
 * XREFs of ?LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800E0060
 * Callers:
 *     ?DoCaptureState@CUsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800DEC10 (-DoCaptureState@CUsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___ @ 0x180076C40 (wil--ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?LogScenarioReportEntry@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUScenarioReportEntry@23@@Z @ 0x1800DFD64 (-LogScenarioReportEntry@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUScenarioReportEntry@23@@Z.c)
 *     ?LogScenarioReportStart@CUsageAnalyzer@Diagnostics@Microsoft@@CAXKKKKKK_K0@Z @ 0x1800DFF00 (-LogScenarioReportStart@CUsageAnalyzer@Diagnostics@Microsoft@@CAXKKKKKK_K0@Z.c)
 *     ?LogScenarioReportStop@CUsageAnalyzer@Diagnostics@Microsoft@@CAXXZ @ 0x1800DFFF8 (-LogScenarioReportStop@CUsageAnalyzer@Diagnostics@Microsoft@@CAXXZ.c)
 *     ?GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18010BF78 (-GetScenarioById@CScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioReportToEtw(
        Microsoft::Diagnostics::CUsageAnalyzer *this)
{
  int v2; // esi
  int v3; // eax
  __int64 v4; // rbx
  ULONGLONG TickCount64; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  __int64 *v8; // rdi
  __int64 *v9; // rbx
  __int64 v10; // r15
  _QWORD *ThreadLocalStoragePointer; // r12
  __int64 v12; // r14
  void **v13; // rax
  void **v14; // rax
  unsigned int v15; // ecx
  __int16 v16; // cx
  __int64 *v17; // rax
  __int64 *i; // rax
  int v19; // eax
  unsigned int v20[2]; // [rsp+48h] [rbp-C0h] BYREF
  _Mtx_t v21; // [rsp+50h] [rbp-B8h]
  __int64 v22; // [rsp+58h] [rbp-B0h] BYREF
  std::_Ref_count_base *v23; // [rsp+60h] [rbp-A8h]
  __int64 v24; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v25; // [rsp+70h] [rbp-98h]
  __int64 v26; // [rsp+78h] [rbp-90h]
  void *v27[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v28; // [rsp+90h] [rbp-78h]
  __int64 v29; // [rsp+98h] [rbp-70h]
  __int128 v30; // [rsp+A8h] [rbp-60h] BYREF
  const void *v31[4]; // [rsp+B8h] [rbp-50h] BYREF
  int v32; // [rsp+D8h] [rbp-30h]
  int v33; // [rsp+DCh] [rbp-2Ch]
  int v34; // [rsp+E0h] [rbp-28h]
  __int16 v35; // [rsp+E4h] [rbp-24h]
  __int16 v36; // [rsp+E6h] [rbp-22h]
  int v37; // [rsp+E8h] [rbp-20h]
  __int16 v38; // [rsp+ECh] [rbp-1Ch]
  __int16 v39; // [rsp+EEh] [rbp-1Ah]
  __int16 v40; // [rsp+F0h] [rbp-18h]
  __int16 v41; // [rsp+F2h] [rbp-16h]
  __int16 v42; // [rsp+F4h] [rbp-14h]
  __int16 v43; // [rsp+F6h] [rbp-12h]
  __int16 v44; // [rsp+F8h] [rbp-10h]
  __int16 v45; // [rsp+FAh] [rbp-Eh]
  __int16 v46; // [rsp+FCh] [rbp-Ch]
  _QWORD v47[4]; // [rsp+108h] [rbp+0h] BYREF

  v24 = -2LL;
  v2 = 0;
  if ( (_BYTE)word_18024C5CD )
    v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_18024C558 + 32LL))(xmmword_18024C558);
  v21 = (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 576);
  v3 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 576));
  if ( v3 )
    std::_Throw_C_error(v3);
  v4 = *((_QWORD *)this + 39);
  TickCount64 = GetTickCount64();
  v6 = ((TickCount64 - v4) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v7 = (v6 + ((TickCount64 - v4 - v6) >> 1)) >> 9;
  v25 = v7;
  v26 = 0xFFFFFFFFLL;
  if ( v7 > 0xFFFFFFFF )
    LODWORD(v7) = -1;
  v20[1] = v7;
  Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioReportStart(
    v7,
    v2,
    *((_DWORD *)this + 172),
    *((_DWORD *)this + 164),
    *((_DWORD *)this + 165),
    *((_DWORD *)this + 166),
    *((_DWORD *)this + 167),
    *((_DWORD *)this + 168));
  v8 = (__int64 *)*((_QWORD *)this + 85);
  v9 = (__int64 *)*v8;
  v10 = (unsigned int)tls_index;
  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  while ( v9 != v8 )
  {
    v28 = 0LL;
    v29 = 7LL;
    LOWORD(v27[0]) = 0;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C4C8, 0LL, 0LL) )
    {
      v12 = ThreadLocalStoragePointer[v10];
      *(_BYTE *)(v12 + 4) = 1;
      wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___((__int64)v20);
      Microsoft::Diagnostics::CScenarioManager::GetScenarioById(xmmword_18024C4C8, &v22, (char *)v9 + 28);
      if ( v22 )
      {
        v13 = (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 32LL))(v22);
        std::wstring::operator=(v27, v13);
      }
      if ( v23 )
        std::_Ref_count_base::_Decref(v23);
      if ( BYTE1(v20[0]) )
      {
        BYTE1(v20[0]) = 0;
        *(_BYTE *)(v12 + 4) = 0;
      }
    }
    if ( !v28 )
    {
      v14 = (void **)Microsoft::Diagnostics::Utils::String::StringFromGUID(v47, (__int64)v9 + 28, 1);
      std::wstring::operator=(v27, v14);
      std::wstring::_Tidy_deallocate_only((__int64)v47);
    }
    v30 = *(_OWORD *)((char *)v9 + 28);
    std::wstring::wstring(v31, (const void **)v27);
    v32 = *((_DWORD *)v9 + 11);
    v33 = *((_DWORD *)v9 + 12);
    v34 = *((_DWORD *)v9 + 13);
    v35 = *((_WORD *)v9 + 30);
    v36 = *((_WORD *)v9 + 31);
    v37 = *((_DWORD *)v9 + 14);
    v38 = *((_WORD *)v9 + 32);
    v39 = *((_WORD *)v9 + 33);
    v15 = *((unsigned __int16 *)v9 + 34);
    if ( v15 + *((unsigned __int16 *)v9 + 35) >= v15 )
      v16 = *((_WORD *)v9 + 35) + v15;
    else
      v16 = -1;
    v40 = v16;
    v41 = *((_WORD *)v9 + 36);
    v42 = *((_WORD *)v9 + 37);
    v43 = *((_WORD *)v9 + 38);
    v44 = *((_WORD *)v9 + 39);
    v45 = *((_WORD *)v9 + 40);
    v46 = *((_WORD *)v9 + 41);
    Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioReportEntry((const struct Microsoft::Diagnostics::ScenarioReportEntry *)&v30);
    std::wstring::_Tidy_deallocate_only((__int64)v31);
    std::wstring::_Tidy_deallocate_only((__int64)v27);
    if ( !*((_BYTE *)v9 + 25) )
    {
      v17 = (__int64 *)v9[2];
      if ( *((_BYTE *)v17 + 25) )
      {
        for ( i = (__int64 *)v9[1]; !*((_BYTE *)i + 25) && v9 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v9 = i;
        v9 = i;
      }
      else
      {
        do
        {
          v9 = v17;
          v17 = (__int64 *)*v17;
        }
        while ( !*((_BYTE *)v17 + 25) );
      }
    }
  }
  Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioReportStop();
  v19 = _Mtx_unlock(v21);
  if ( v19 )
    std::_Throw_C_error(v19);
}
