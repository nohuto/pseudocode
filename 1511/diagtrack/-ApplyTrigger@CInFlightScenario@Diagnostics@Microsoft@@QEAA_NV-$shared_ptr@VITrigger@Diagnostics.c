/*
 * XREFs of ?ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180063280
 * Callers:
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180062900 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180062D74 (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITrigger@Diagno.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180062430 (-ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnosti.c)
 *     ?GetActiveState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@XZ @ 0x180063658 (-GetActiveState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VCState@Diagnosti.c)
 *     ?IsInSinkState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180063C5C (-IsInSinkState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?_Decref@?$_Ptr_base@VCState@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180077B3C (-_Decref@-$_Ptr_base@VCState@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     Template_jjz @ 0x180089540 (Template_jjz.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger(__int64 a1, std::_Ref_count_base **a2)
{
  std::_Ref_count_base **v2; // r15
  __int64 v4; // rdx
  volatile signed __int32 *v5; // rbx
  std::_Ref_count_base *v6; // rdi
  char v7; // bl
  const wchar_t *v8; // r13
  __int64 v9; // rax
  int v10; // eax
  int v11; // edx
  int v12; // ecx
  ULONGLONG v13; // rdx
  const struct _TlgProvider_t *v14; // rcx
  unsigned int v15; // r9d
  const WCHAR *v16; // rdx
  __int64 *v17; // rdx
  std::_Ref_count_base *v18; // rcx
  const struct _GUID *Id; // rax
  __int64 v21; // [rsp+0h] [rbp-1D8h] BYREF
  char v22; // [rsp+40h] [rbp-198h]
  char v23; // [rsp+41h] [rbp-197h]
  char v24; // [rsp+42h] [rbp-196h] BYREF
  char v25; // [rsp+43h] [rbp-195h] BYREF
  int v26; // [rsp+44h] [rbp-194h]
  unsigned __int64 v27; // [rsp+48h] [rbp-190h] BYREF
  std::_Ref_count_base *v28[2]; // [rsp+50h] [rbp-188h] BYREF
  Microsoft::Diagnostics::CInFlightScenario *v29; // [rsp+60h] [rbp-178h]
  std::_Ref_count_base **v30; // [rsp+68h] [rbp-170h]
  __int64 v31; // [rsp+70h] [rbp-168h]
  _BYTE v32[16]; // [rsp+78h] [rbp-160h] BYREF
  wil::ResultException *v33; // [rsp+88h] [rbp-150h] BYREF
  _BYTE v34[16]; // [rsp+90h] [rbp-148h] BYREF
  LPCWSTR pwsz[3]; // [rsp+A0h] [rbp-138h] BYREF
  unsigned __int64 v36; // [rsp+B8h] [rbp-120h]
  void *v37[4]; // [rsp+C0h] [rbp-118h] BYREF
  char v38[32]; // [rsp+E0h] [rbp-F8h] BYREF
  __int64 v39; // [rsp+100h] [rbp-D8h]
  __int64 v40; // [rsp+108h] [rbp-D0h]
  __int64 v41; // [rsp+110h] [rbp-C8h]
  __int64 v42; // [rsp+118h] [rbp-C0h]
  unsigned __int64 *v43; // [rsp+120h] [rbp-B8h]
  __int64 v44; // [rsp+128h] [rbp-B0h]
  char pData[32]; // [rsp+130h] [rbp-A8h] BYREF
  char v46[16]; // [rsp+150h] [rbp-88h] BYREF
  char *v47; // [rsp+160h] [rbp-78h]
  __int64 v48; // [rsp+168h] [rbp-70h]
  char *v49; // [rsp+170h] [rbp-68h]
  __int64 v50; // [rsp+178h] [rbp-60h]
  __int64 v51; // [rsp+180h] [rbp-58h]
  __int64 v52; // [rsp+188h] [rbp-50h]
  __int64 v53; // [rsp+190h] [rbp-48h]
  __int64 v54; // [rsp+198h] [rbp-40h]

  v31 = -2LL;
  v2 = a2;
  v29 = (Microsoft::Diagnostics::CInFlightScenario *)a1;
  v30 = a2;
  v26 = 0;
  v22 = 0;
  try
  {
    v24 = **(_BYTE **)Microsoft::Diagnostics::CScenarioStateModel::GetActiveState(*(_QWORD *)(a1 + 32), v32);
    std::_Ptr_base<Microsoft::Diagnostics::CState>::_Decref(v32);
    v36 = 7LL;
    pwsz[2] = 0LL;
    LOWORD(pwsz[0]) = 0;
    *(_OWORD *)v28 = 0LL;
    v5 = (volatile signed __int32 *)v2[1];
    v6 = *v2;
    if ( v5 )
    {
      _InterlockedIncrement(v5 + 2);
      if ( v28[1] )
        std::_Ref_count_base::_Decref(v28[1], v4);
    }
    v28[1] = (std::_Ref_count_base *)v5;
    v28[0] = v6;
    v7 = Microsoft::Diagnostics::CScenarioStateModel::ApplyTrigger(*(_QWORD *)(a1 + 32), (__int64 *)v28, pwsz);
    v23 = v7;
    v22 = v7;
    if ( v7 )
    {
      if ( (Microsoft_Windows_DiagTrackEnableBits & 0x10) != 0 )
      {
        if ( *v2 )
        {
          v9 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, void **))(*(_QWORD *)*v2 + 184LL))(*v2, v37);
          v8 = (const wchar_t *)v9;
          v26 = 1;
          if ( *(_QWORD *)(v9 + 24) >= 8uLL )
            v8 = *(const wchar_t **)v9;
        }
        else
        {
          v8 = L"<triggerless transition>";
        }
        v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
        Template_jjz(v12, v11, v10, a1, (__int64)v8);
      }
      if ( (v26 & 1) != 0 )
        std::wstring::_Tidy(v37, 1, 0LL);
      v25 = **(_BYTE **)Microsoft::Diagnostics::CScenarioStateModel::GetActiveState(*(_QWORD *)(a1 + 32), v34);
      std::_Ptr_base<Microsoft::Diagnostics::CState>::_Decref(v34);
      if ( hProvider
        && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL)
        && v15 > 4
        && TlgKeywordOn(v14, v13) )
      {
        v16 = (const WCHAR *)pwsz;
        if ( v36 >= 8 )
          v16 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v16);
        v47 = &v24;
        v48 = 1LL;
        v49 = &v25;
        v50 = 1LL;
        v51 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
        v52 = 16LL;
        v53 = a1;
        v54 = 16LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B295, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( Microsoft::Diagnostics::CScenarioStateModel::IsInSinkState(*(Microsoft::Diagnostics::CScenarioStateModel **)(a1 + 32)) )
      {
        GetSystemTimeAsFileTime((LPFILETIME)(a1 + 24));
        if ( hProvider > 4u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
          {
            v39 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
            v40 = 16LL;
            v41 = a1;
            v42 = 16LL;
            v27 = *(unsigned int *)(a1 + 24) + ((unsigned __int64)*(unsigned int *)(a1 + 28) << 32);
            v43 = &v27;
            v44 = 8LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B23A, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v38);
          }
        }
      }
      v7 = v23;
    }
    std::wstring::_Tidy((void **)pwsz, 1, 0LL);
  }
  catch ( wil::ResultException *v33 )
  {
    v17 = &v21;
    if ( *((_DWORD *)v33 + 1) == -2017128423 )
    {
      Id = Microsoft::Diagnostics::CInFlightScenario::GetId(v29);
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(Id, v29, 23LL, 900LL);
    }
    v7 = v22;
    v2 = v30;
  }
  v18 = v2[1];
  if ( v18 )
    std::_Ref_count_base::_Decref(v18, (__int64)v17);
  return v7;
}
