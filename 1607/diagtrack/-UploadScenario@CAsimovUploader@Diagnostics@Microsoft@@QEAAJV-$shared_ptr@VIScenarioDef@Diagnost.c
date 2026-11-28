/*
 * XREFs of ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180088038
 * Callers:
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800C7264 (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VIScenarioDe.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@PEBVIScenarioDef@23@@Z @ 0x18000B560 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@PEBVIScenarioDef@23@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001B8BC (-NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180032244 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032244.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18007BB7C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007E8A4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180085720 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetTimestampSortedScenarioTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$vector@PEAVITrigger@Diagnostics@Microsoft@@V?$allocator@PEAVITrigger@Diagnostics@Microsoft@@@std@@@std@@AEAVCInFlightScenario@23@@Z @ 0x180086C38 (-GetTimestampSortedScenarioTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$vector@PEAVITr.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180088CF4 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_180088CF4.c)
 *     Template_jjq @ 0x180088E1C (Template_jjq.c)
 *     ?GetDurationInMillis@CInFlightScenario@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800C41EC (-GetDurationInMillis@CInFlightScenario@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::UploadScenario(
        Microsoft::Diagnostics::CAsimovUploader *this,
        const struct Microsoft::Diagnostics::IScenarioDef **a2,
        __int64 *a3)
{
  struct ITrigger **v6; // rdi
  struct ITrigger *v7; // r14
  int v8; // eax
  __int64 v9; // rax
  const char *v10; // r9
  struct ITrigger **v11; // rbx
  char *v12; // rcx
  _BYTE **v13; // rdx
  char *v14; // r8
  char v15; // cl
  const wchar_t *v16; // rbx
  __int64 v17; // rax
  __int64 *v18; // rbx
  const char *v19; // r9
  __int64 Src; // rax
  __int64 v21; // rcx
  char *v22; // rcx
  __int64 v23; // rax
  __int64 *v24; // rdi
  __int64 *v25; // rbx
  _QWORD *v26; // r14
  __int64 v27; // rax
  char *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 *v31; // rax
  __int64 *j; // rax
  __int64 v33; // rdi
  __int64 v34; // rbx
  __int64 v35; // rdi
  char *v36; // rax
  __int64 v37; // rcx
  char *v38; // r14
  char *v39; // rbx
  char *v40; // rdi
  char *v41; // rcx
  __int64 v42; // rax
  const struct Microsoft::Diagnostics::IScenarioDef *v43; // rbx
  char *v44; // r15
  __int64 v45; // rax
  _QWORD *v46; // rbx
  int v47; // ebx
  __int64 v48; // rdx
  __int64 v49; // rcx
  char *i; // rbx
  std::_Ref_count_base *v51; // rcx
  std::_Ref_count_base *v52; // rcx
  std::_Ref_count_base *v54; // rcx
  std::_Ref_count_base *v55; // rcx
  __int128 v56; // [rsp+40h] [rbp-258h] BYREF
  __int64 v57; // [rsp+50h] [rbp-248h] BYREF
  __int64 v58; // [rsp+58h] [rbp-240h]
  __int64 v59[2]; // [rsp+60h] [rbp-238h] BYREF
  int v60[4]; // [rsp+70h] [rbp-228h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-218h] BYREF
  __int128 v62; // [rsp+88h] [rbp-210h] BYREF
  __int64 v63; // [rsp+98h] [rbp-200h]
  void *v64[2]; // [rsp+A0h] [rbp-1F8h] BYREF
  __int64 v65; // [rsp+B0h] [rbp-1E8h]
  const struct Microsoft::Diagnostics::IScenarioDef **v66; // [rsp+B8h] [rbp-1E0h]
  __int64 *v67; // [rsp+C0h] [rbp-1D8h]
  __int64 v68[2]; // [rsp+C8h] [rbp-1D0h] BYREF
  __int64 v69[3]; // [rsp+D8h] [rbp-1C0h] BYREF
  __int128 v70; // [rsp+F0h] [rbp-1A8h] BYREF
  void *v71[4]; // [rsp+100h] [rbp-198h] BYREF
  void *v72[4]; // [rsp+120h] [rbp-178h] BYREF
  __int128 v73; // [rsp+140h] [rbp-158h] BYREF
  char v74[32]; // [rsp+150h] [rbp-148h] BYREF
  char v75[8]; // [rsp+170h] [rbp-128h] BYREF
  int v76[24]; // [rsp+178h] [rbp-120h] BYREF
  __int64 v77[4]; // [rsp+1D8h] [rbp-C0h] BYREF
  __int64 v78[11]; // [rsp+1F8h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v69[2] = -2LL;
  v66 = a2;
  v67 = a3;
  try
  {
    *(_OWORD *)v64 = 0LL;
    v63 = 0LL;
    v65 = 0LL;
    Microsoft::Diagnostics::CAsimovUploader::GetTimestampSortedScenarioTriggers((__int64)v71, *a3);
    v12 = (char *)v71[0];
    v11 = (struct ITrigger **)v71[0];
    v6 = (struct ITrigger **)v71[1];
    while ( v11 != v6 )
    {
      v7 = *v11;
      v8 = Microsoft::Diagnostics::CAsimovUploader::UploadTrigger(this, *v11, *a2, v10);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x682,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
          (const char *)(unsigned int)v8);
      v9 = ((__int64 (__fastcall *)(struct ITrigger *))v7->lpVtbl->get_ExecutionTimeLimit)(v7);
      std::vector<std::wstring>::push_back(v64, v9);
      ++v11;
      v63 = v65;
      v12 = (char *)v71[0];
    }
    if ( v12 )
      std::_Deallocate(v12, ((char *)v71[2] - (char *)v12) >> 3, 8uLL);
    if ( !*a2
      || (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 256LL))(*a2) )
    {
      v40 = (char *)v64[1];
      v38 = (char *)v64[0];
LABEL_70:
      if ( v38 )
      {
        for ( i = v38; i != v40; i += 32 )
          std::wstring::_Tidy(i, 1, 0LL);
        std::_Deallocate(v38, (v63 - (__int64)v38) >> 5, 0x20uLL);
      }
      goto LABEL_86;
    }
    v13 = *(_BYTE ***)(*a3 + 40);
    v14 = v13[8];
    v15 = *v14;
    if ( *v14 != *v13[6] )
    {
      if ( v15 == *v13[2] )
      {
LABEL_14:
        v16 = L"ScenarioCancelled_0";
LABEL_21:
        v17 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 32LL))(*a2);
        Microsoft::Diagnostics::Utils::StringFromGUID((__int64 *)v72, v17, 1);
        Microsoft::Diagnostics::Utils::NormalizeToBracelessUppercaseGuidString((__int64)v72);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
          (__int64)v75,
          (__int64)v16,
          0x800000000000LL,
          0,
          0,
          0,
          *(_QWORD *)&SystemTimeAsFileTime);
        v18 = Microsoft::Diagnostics::Utils::StringFromGUID((__int64 *)v71, *a3, 1);
        std::wstring::operator=(v77, v18);
        std::wstring::_Tidy(v18, 1, 0LL);
        *(_QWORD *)&v56 = L"data";
        *((_QWORD *)&v56 + 1) = 4LL;
        *(_QWORD *)v60 = v76;
        v60[2] = 0;
        *(_OWORD *)v59 = *(_OWORD *)v60;
        JsonBuilder::find<>((__int64 *)v76, v60, (__int64)v59, (__int64)&v56);
        if ( !v60[2] )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            1709LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
            v19);
          __debugbreak();
        }
        Src = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 48LL))(*a2);
        if ( *(_QWORD *)(Src + 24) >= 8uLL )
          Src = *(_QWORD *)Src;
        *(_QWORD *)&v56 = L"ScenarioName";
        *((_QWORD *)&v56 + 1) = 12LL;
        v21 = -1LL;
        do
          ++v21;
        while ( *(_WORD *)(Src + 2 * v21) );
        JsonBuilder::AddValue((void **)v76, &v62, 0, (__int64)v60, (char **)&v56, 0xF5u, 2 * v21, (char *)Src);
        v22 = (char *)v72;
        if ( v72[3] >= (void *)8 )
          v22 = (char *)v72[0];
        *(_QWORD *)&v56 = L"ScenarioId";
        *((_QWORD *)&v56 + 1) = 10LL;
        v23 = -1LL;
        do
          ++v23;
        while ( *(_WORD *)&v22[2 * v23] );
        JsonBuilder::AddValue((void **)v76, &v62, 0, (__int64)v60, (char **)&v56, 0xF5u, 2 * v23, v22);
        *(_QWORD *)&v56 = Microsoft::Diagnostics::CInFlightScenario::GetDurationInMillis((Microsoft::Diagnostics::CInFlightScenario *)*a3);
        v57 = (__int64)L"ScenarioDuration";
        v58 = 16LL;
        JsonBuilder::AddValue((void **)v76, &v62, 0, (__int64)v60, (char **)&v57, 0xF6u, 8u, (char *)&v56);
        v57 = (__int64)L"ScenarioMetadata";
        v58 = 16LL;
        JsonBuilder::AddValue((void **)v76, v59, 0, (__int64)v60, (char **)&v57, 0xFFu, 0, 0LL);
        v24 = (__int64 *)*((_QWORD *)xmmword_1801CF000 + 4);
        v25 = (__int64 *)*v24;
        while ( v25 != v24 )
        {
          v26 = v25 + 4;
          v27 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v25[8] + 8LL))(v25[8], v71);
          v28 = (char *)v27;
          if ( *(_QWORD *)(v27 + 24) >= 8uLL )
            v28 = *(char **)v27;
          if ( (unsigned __int64)v25[7] >= 8 )
            v26 = (_QWORD *)*v26;
          v57 = (__int64)v26;
          v29 = -1LL;
          do
            ++v29;
          while ( *((_WORD *)v26 + v29) );
          v58 = v29;
          v30 = -1LL;
          do
            ++v30;
          while ( *(_WORD *)&v28[2 * v30] );
          JsonBuilder::AddValue((void **)v76, &v62, 0, (__int64)v59, (char **)&v57, 0xF5u, 2 * v30, v28);
          std::wstring::_Tidy(v71, 1, 0LL);
          if ( !*((_BYTE *)v25 + 25) )
          {
            v31 = (__int64 *)v25[2];
            if ( *((_BYTE *)v31 + 25) )
            {
              for ( j = (__int64 *)v25[1]; !*((_BYTE *)j + 25) && v25 == (__int64 *)j[2]; j = (__int64 *)j[1] )
                v25 = j;
              v25 = j;
            }
            else
            {
              do
              {
                v25 = v31;
                v31 = (__int64 *)*v31;
              }
              while ( !*((_BYTE *)v31 + 25) );
            }
          }
        }
        v57 = (__int64)L"ScenarioPath";
        v58 = 12LL;
        JsonBuilder::AddValue((void **)v76, &v62, 0, (__int64)v60, (char **)&v57, 0xFEu, 0, 0LL);
        v33 = *(_QWORD *)(*a3 + 40);
        v34 = *(_QWORD *)(v33 + 128);
        v35 = *(_QWORD *)(v33 + 136);
        while ( v34 != v35 )
        {
          v57 = (__int64)&pwsz;
          v58 = 0LL;
          JsonBuilder::AddValue((void **)v76, &v56, 0, (__int64)&v62, (char **)&v57, 0xFFu, 0, 0LL);
          v68[0] = (__int64)L"source";
          v68[1] = 6LL;
          JsonBuilder::AddValue((void **)v76, &v70, 0, (__int64)&v56, (char **)v68, 0xF6u, 1u, (char *)v34);
          v69[0] = (__int64)L"target";
          v69[1] = 6LL;
          JsonBuilder::AddValue((void **)v76, v74, 0, (__int64)&v56, (char **)v69, 0xF6u, 1u, (char *)(v34 + 1));
          v36 = (char *)(v34 + 8);
          if ( *(_QWORD *)(v34 + 32) >= 8uLL )
            v36 = *(char **)v36;
          v59[0] = (__int64)L"transition";
          v59[1] = 10LL;
          v37 = -1LL;
          do
            ++v37;
          while ( *(_WORD *)&v36[2 * v37] );
          JsonBuilder::AddValue((void **)v76, v71, 0, (__int64)&v56, (char **)v59, 0xF5u, 2 * v37, v36);
          v34 += 40LL;
        }
        v59[0] = (__int64)L"Triggers";
        v59[1] = 8LL;
        JsonBuilder::AddValue((void **)v76, &v62, 0, (__int64)v60, (char **)v59, 0xFEu, 0, 0LL);
        v38 = (char *)v64[0];
        v39 = (char *)v64[0];
        v40 = (char *)v64[1];
        while ( v39 != v40 )
        {
          if ( *((_QWORD *)v39 + 3) < 8uLL )
            v41 = v39;
          else
            v41 = *(char **)v39;
          v59[0] = (__int64)&pwsz;
          v59[1] = 0LL;
          v42 = -1LL;
          do
            ++v42;
          while ( *(_WORD *)&v41[2 * v42] );
          JsonBuilder::AddValue((void **)v76, v71, 0, (__int64)&v62, (char **)v59, 0xF5u, 2 * v42, v41);
          v39 += 32;
        }
        v43 = *a2;
        v44 = std::wstring::wstring(v74, (char *)L"Scenario:");
        v45 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v43 + 48LL))(v43);
        if ( *(_QWORD *)(v45 + 24) >= 8uLL )
          v45 = *(_QWORD *)v45;
        v46 = (_QWORD *)std::operator+<unsigned short>((__int64)v71, v44, (char *)v45);
        std::wstring::operator=(v78, v46);
        std::wstring::_Tidy(v46, 1, 0LL);
        std::wstring::_Tidy(v74, 1, 0LL);
        v47 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v75,
                1);
        Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(
          (Microsoft::Diagnostics::CAsimovSyntheticEvent *)v75,
          v48);
        std::wstring::_Tidy(v72, 1, 0LL);
        v73 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)*a2 + 32LL))(*a2);
        if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
          Template_jjq(v49, &DTSQMLogger_UploadScenario, &v73, *a3, v47);
        goto LABEL_70;
      }
      if ( v15 != *v13[4] )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          136LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodel.cpp",
          (const char *)0x139F);
        goto LABEL_14;
      }
    }
    if ( v15 == *v13[6] || v15 == *v13[2] )
    {
      v16 = L"ScenarioCompleted_0";
    }
    else
    {
      if ( v15 != *v13[4] )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          136LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodel.cpp",
          (const char *)0x139F);
      v16 = L"ScenarioFailed_0";
    }
    goto LABEL_21;
  }
  catch ( ... )
  {
    SystemTimeAsFileTime.dwLowDateTime = wil::details::in1diag3::Return_CaughtException(
                                           retaddr,
                                           (void *)0x6D6,
                                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
                                           v10);
    v54 = v66[1];
    if ( v54 )
      std::_Ref_count_base::_Decref(v54);
    v55 = (std::_Ref_count_base *)v67[1];
    if ( v55 )
      std::_Ref_count_base::_Decref(v55);
    return SystemTimeAsFileTime.dwLowDateTime;
  }
LABEL_86:
  v51 = a2[1];
  if ( v51 )
    std::_Ref_count_base::_Decref(v51);
  v52 = (std::_Ref_count_base *)a3[1];
  if ( v52 )
    std::_Ref_count_base::_Decref(v52);
  return 0LL;
}
