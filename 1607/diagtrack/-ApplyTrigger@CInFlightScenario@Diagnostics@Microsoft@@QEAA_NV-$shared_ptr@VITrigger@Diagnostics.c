/*
 * XREFs of ?ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C3160
 * Callers:
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800C7C24 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800C9818 (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITrigger@Diagno.c)
 * Callees:
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180004808 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?IsInSinkState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800BA4C4 (-IsInSinkState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800C0308 (-ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnosti.c)
 *     ?GetActiveState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@XZ @ 0x1800C41C8 (-GetActiveState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VCState@Diagnosti.c)
 *     Template_jjz @ 0x1800C611C (Template_jjz.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger(__int64 a1, __int64 *a2)
{
  __int64 *v2; // r14
  char v4; // r15
  __int64 *v5; // rax
  char v6; // r12
  const wchar_t *v7; // rsi
  __int64 v8; // rax
  int v9; // eax
  int v10; // edx
  int v11; // ecx
  const WCHAR *v12; // rdx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  std::_Ref_count_base *v17; // rcx
  __int64 v19; // rbx
  __int64 v20; // rax
  char v21; // [rsp+40h] [rbp-118h]
  char v22; // [rsp+41h] [rbp-117h] BYREF
  char v23; // [rsp+42h] [rbp-116h] BYREF
  unsigned __int64 v24; // [rsp+48h] [rbp-110h] BYREF
  __int64 v25; // [rsp+50h] [rbp-108h]
  __int64 *v26; // [rsp+58h] [rbp-100h]
  __int64 v27; // [rsp+60h] [rbp-F8h]
  wil::ResultException *v28; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-E8h] BYREF
  std::_Ref_count_base *v30; // [rsp+78h] [rbp-E0h]
  LPCWSTR pwsz[3]; // [rsp+90h] [rbp-C8h] BYREF
  unsigned __int64 v32; // [rsp+A8h] [rbp-B0h]
  _BYTE pData[32]; // [rsp+B0h] [rbp-A8h] BYREF
  _QWORD v34[2]; // [rsp+D0h] [rbp-88h] BYREF
  char *v35; // [rsp+E0h] [rbp-78h]
  __int64 v36; // [rsp+E8h] [rbp-70h]
  unsigned __int64 *v37; // [rsp+F0h] [rbp-68h]
  __int64 v38; // [rsp+F8h] [rbp-60h]
  __int64 v39; // [rsp+100h] [rbp-58h]
  __int64 v40; // [rsp+108h] [rbp-50h]
  __int64 v41; // [rsp+110h] [rbp-48h]
  __int64 v42; // [rsp+118h] [rbp-40h]

  v27 = -2LL;
  v2 = a2;
  v25 = a1;
  v26 = a2;
  v4 = 0;
  LODWORD(v24) = 0;
  try
  {
    v22 = **(_BYTE **)Microsoft::Diagnostics::CScenarioStateModel::GetActiveState(*(_QWORD *)(a1 + 40), &v29);
    if ( v30 )
      std::_Ref_count_base::_Decref(v30);
    v32 = 7LL;
    pwsz[2] = 0LL;
    LOWORD(pwsz[0]) = 0;
    v5 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v29, v2);
    v6 = Microsoft::Diagnostics::CScenarioStateModel::ApplyTrigger(*(_QWORD *)(a1 + 40), v5, pwsz);
    v21 = v6;
    if ( v6 )
    {
      if ( (Microsoft_Windows_DiagTrackEnableBits & 0x10) != 0 )
      {
        if ( *v2 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*v2 + 176LL))(*v2, &v29);
          v7 = (const wchar_t *)v8;
          v4 = 1;
          LODWORD(v24) = 1;
          if ( *(_QWORD *)(v8 + 24) >= 8uLL )
            v7 = *(const wchar_t **)v8;
        }
        else
        {
          v7 = L"<triggerless transition>";
        }
        v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 32LL))(*(_QWORD *)(a1 + 56));
        Template_jjz(v11, v10, v9, a1, (__int64)v7);
      }
      if ( (v4 & 1) != 0 )
        std::wstring::_Tidy(&v29, 1, 0LL);
      v23 = **(_BYTE **)Microsoft::Diagnostics::CScenarioStateModel::GetActiveState(*(_QWORD *)(a1 + 40), &v29);
      if ( v30 )
        std::_Ref_count_base::_Decref(v30);
      if ( (_DWORD)hProvider
        && (qword_1801CD860 & 0x1000000) != 0
        && (qword_1801CD868 & 0x1000000) == qword_1801CD868
        && (unsigned int)hProvider > 4 )
      {
        v12 = (const WCHAR *)pwsz;
        if ( v32 >= 8 )
          v12 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, v12);
        v35 = &v22;
        v36 = 1LL;
        v37 = (unsigned __int64 *)&v23;
        v38 = 1LL;
        v39 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 32LL))(*(_QWORD *)(a1 + 56));
        v40 = 16LL;
        v41 = a1;
        v42 = 16LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016F741, v13, v14, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( Microsoft::Diagnostics::CScenarioStateModel::IsInSinkState(*(Microsoft::Diagnostics::CScenarioStateModel **)(a1 + 40)) )
      {
        GetSystemTimeAsFileTime((LPFILETIME)(a1 + 24));
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x1000000) != 0
          && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
        {
          v34[0] = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 32LL))(*(_QWORD *)(a1 + 56));
          v34[1] = 16LL;
          v35 = (char *)a1;
          v36 = 16LL;
          v24 = *(unsigned int *)(a1 + 24) + ((unsigned __int64)*(unsigned int *)(a1 + 28) << 32);
          v37 = &v24;
          v38 = 8LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016F6E6, v15, v16, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
    std::wstring::_Tidy(pwsz, 1, 0LL);
  }
  catch ( wil::ResultException *v28 )
  {
    if ( *((_DWORD *)v28 + 7) == -2017128423 )
    {
      v19 = v25;
      v20 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v19 + 56) + 32LL))(*(_QWORD *)(v19 + 56));
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        v20,
        v19,
        0x17u,
        0x384u,
        87,
        3,
        (__int64)L"Scenario has an invalid filter.");
    }
    v6 = v21;
    v2 = v26;
  }
  v17 = (std::_Ref_count_base *)v2[1];
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  return v6;
}
