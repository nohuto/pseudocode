/*
 * XREFs of ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180065570
 * Callers:
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180064844 (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VIScenarioDe.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@W4SyntheticPermission@12@_K@Z @ 0x18002D35C (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180030DA4 (-NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-.c)
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@@Z @ 0x180040144 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@@Z.c)
 *     ?_Decref@?$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180043CF4 (-_Decref@-$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?GetTimestampSortedScenarioTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$vector@PEAVITrigger@Diagnostics@Microsoft@@V?$allocator@PEAVITrigger@Diagnostics@Microsoft@@@std@@@std@@AEAVCInFlightScenario@23@@Z @ 0x180064AA4 (-GetTimestampSortedScenarioTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$vector@PEAVITr.c)
 *     ?GetDurationInMillis@CInFlightScenario@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180065270 (-GetDurationInMillis@CInFlightScenario@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180065DF4 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?_Destroy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@0@Z @ 0x180066008 (-_Destroy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180066CEC (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$find@$$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180066D38 (--$find@$$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU.c)
 *     ?GetTriggerId@ITrigger@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180088280 (-GetTriggerId@ITrigger@Diagnostics@Microsoft@@UEBAAEBV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B855C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     Template_jjq @ 0x1800C2628 (Template_jjq.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800DD0BC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::UploadScenario(
        Microsoft::Diagnostics::CAsimovUploader *this,
        _QWORD *a2,
        __int64 *a3)
{
  struct ITrigger **v6; // rdi
  struct ITrigger *v7; // rsi
  int v8; // eax
  HRESULT (__stdcall *get_ExecutionTimeLimit)(ITrigger *, BSTR *); // r14
  __int64 TriggerId; // rax
  struct ITrigger **v11; // rbx
  void *v12; // rcx
  void *v13; // r14
  _BYTE **v14; // rdx
  char *v15; // r8
  char v16; // cl
  wchar_t *v17; // rsi
  __int64 v18; // rdi
  unsigned __int8 *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  void **v22; // rbx
  const char *v23; // r9
  __int64 v24; // rax
  __int64 v25; // rcx
  char *v26; // rcx
  __int64 v27; // rax
  __int64 *v28; // rdi
  __int64 *v29; // rbx
  _QWORD *v30; // r15
  __int64 v31; // rax
  char *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 *v35; // rax
  __int64 *i; // rax
  __int64 v37; // rdi
  __int64 v38; // rbx
  __int64 v39; // rdi
  char *v40; // rax
  __int64 v41; // rcx
  __int64 j; // rbx
  unsigned __int128 v43; // kr10_16
  char *v44; // rcx
  __int64 v45; // rax
  int v47; // [rsp+20h] [rbp-238h]
  unsigned int v48; // [rsp+20h] [rbp-238h]
  __int128 v49; // [rsp+40h] [rbp-218h] BYREF
  __int64 v50; // [rsp+50h] [rbp-208h] BYREF
  __int64 v51; // [rsp+58h] [rbp-200h]
  __int64 v52[2]; // [rsp+60h] [rbp-1F8h] BYREF
  int v53[4]; // [rsp+70h] [rbp-1E8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-1D8h] BYREF
  __int128 v55; // [rsp+88h] [rbp-1D0h] BYREF
  unsigned __int128 v56; // [rsp+98h] [rbp-1C0h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-1B0h]
  __int64 *v58; // [rsp+B0h] [rbp-1A8h]
  _QWORD *v59; // [rsp+B8h] [rbp-1A0h]
  __int64 v60[2]; // [rsp+C0h] [rbp-198h] BYREF
  __int64 v61[3]; // [rsp+D0h] [rbp-188h] BYREF
  __int128 v62; // [rsp+E8h] [rbp-170h] BYREF
  __int128 v63; // [rsp+F8h] [rbp-160h] BYREF
  int v64[8]; // [rsp+108h] [rbp-150h] BYREF
  void *Src[4]; // [rsp+128h] [rbp-130h] BYREF
  __int128 v66; // [rsp+148h] [rbp-110h] BYREF
  _BYTE v67[8]; // [rsp+160h] [rbp-F8h] BYREF
  int v68[22]; // [rsp+168h] [rbp-F0h] BYREF
  void *v69; // [rsp+1C0h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v61[2] = -2LL;
  v59 = a2;
  v58 = a3;
  try
  {
    v56 = 0LL;
    v13 = 0LL;
    v57 = 0LL;
    Microsoft::Diagnostics::CAsimovUploader::GetTimestampSortedScenarioTriggers(v64, *a3);
    v12 = *(void **)v64;
    v11 = *(struct ITrigger ***)v64;
    v6 = *(struct ITrigger ***)&v64[2];
    while ( v11 != v6 )
    {
      v7 = *v11;
      v8 = Microsoft::Diagnostics::CAsimovUploader::UploadTrigger(this, *v11);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x597,
          (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
          (const char *)(unsigned int)v8);
      get_ExecutionTimeLimit = v7->lpVtbl->get_ExecutionTimeLimit;
      if ( (char *)get_ExecutionTimeLimit == (char *)Microsoft::Diagnostics::ITrigger::GetTriggerId )
        TriggerId = Microsoft::Diagnostics::ITrigger::GetTriggerId(v7);
      else
        TriggerId = ((__int64 (__fastcall *)(struct ITrigger *))get_ExecutionTimeLimit)(v7);
      std::vector<std::wstring>::push_back(&v56, TriggerId);
      ++v11;
      v12 = *(void **)v64;
      v13 = 0LL;
    }
    if ( v12 )
      operator delete(v12);
    if ( !*a2 || (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 272LL))(*a2) )
    {
      v18 = *((_QWORD *)&v56 + 1);
      v13 = (void *)v56;
      goto LABEL_59;
    }
    v14 = *(_BYTE ***)(*a3 + 32);
    v15 = v14[8];
    v16 = *v15;
    if ( *v15 == *v14[6] )
      goto LABEL_13;
    if ( v16 != *v14[2] )
    {
      if ( v16 == *v14[4] )
      {
LABEL_13:
        if ( v16 == *v14[6] || v16 == *v14[2] )
        {
          v17 = L"ScenarioCompleted_0";
        }
        else
        {
          if ( v16 != *v14[4] )
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              (void *)0x88,
              (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\scenariostatemodel.cpp",
              (const char *)0x139F,
              v48);
          v17 = L"ScenarioFailed_0";
        }
        goto LABEL_15;
      }
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x88,
        (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\scenariostatemodel.cpp",
        (const char *)0x139F,
        v48);
    }
    v17 = L"ScenarioCancelled_0";
LABEL_15:
    v18 = *a2;
    v19 = (unsigned __int8 *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 32LL))(*a2);
    Microsoft::Diagnostics::Utils::StringFromGUID(Src, v19, 1);
    Microsoft::Diagnostics::Utils::NormalizeToBracelessUppercaseGuidString(Src, v20, v21);
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)v67,
      v17,
      0x800000000000LL,
      0,
      0,
      2,
      *(_QWORD *)&SystemTimeAsFileTime);
    v22 = (void **)Microsoft::Diagnostics::Utils::StringFromGUID(v64, (unsigned __int8 *)*a3, 1);
    std::wstring::operator=(&v69, v22);
    std::wstring::_Tidy(v22, 1, 0LL);
    *(_QWORD *)&v49 = L"data";
    *((_QWORD *)&v49 + 1) = 4LL;
    *(_QWORD *)v53 = v68;
    v53[2] = 0;
    *(_OWORD *)v52 = *(_OWORD *)v53;
    JsonBuilder::find<>(v68, v53, v52, &v49);
    if ( v53[2] )
    {
      v24 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 48LL))(*a2);
      if ( *(_QWORD *)(v24 + 24) >= 8uLL )
        v24 = *(_QWORD *)v24;
      *(_QWORD *)&v49 = L"ScenarioName";
      *((_QWORD *)&v49 + 1) = 12LL;
      v25 = -1LL;
      do
        ++v25;
      while ( *(_WORD *)(v24 + 2 * v25) );
      JsonBuilder::AddValue((void **)v68, &v55, 0, (__int64)v53, (char **)&v49, 0xF7u, 2 * v25, (char *)v24);
      v26 = (char *)Src;
      if ( Src[3] >= (void *)8 )
        v26 = (char *)Src[0];
      *(_QWORD *)&v49 = L"ScenarioId";
      *((_QWORD *)&v49 + 1) = 10LL;
      v27 = -1LL;
      do
        ++v27;
      while ( *(_WORD *)&v26[2 * v27] );
      JsonBuilder::AddValue((void **)v68, &v55, 0, (__int64)v53, (char **)&v49, 0xF7u, 2 * v27, v26);
      *(_QWORD *)&v49 = Microsoft::Diagnostics::CInFlightScenario::GetDurationInMillis((Microsoft::Diagnostics::CInFlightScenario *)*a3);
      v50 = (__int64)L"ScenarioDuration";
      v51 = 16LL;
      JsonBuilder::AddValue((void **)v68, &v55, 0, (__int64)v53, (char **)&v50, 0xF8u, 8u, (char *)&v49);
      v50 = (__int64)L"ScenarioMetadata";
      v51 = 16LL;
      JsonBuilder::AddValue((void **)v68, v52, 0, (__int64)v53, (char **)&v50, 0xFFu, 0, 0LL);
      v28 = *(__int64 **)(*((_QWORD *)&xmmword_180176D00 + 1) + 64LL);
      v29 = (__int64 *)*v28;
      while ( v29 != v28 )
      {
        v30 = v29 + 4;
        v31 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v29[8] + 8LL))(v29[8], v64);
        v32 = (char *)v31;
        if ( *(_QWORD *)(v31 + 24) >= 8uLL )
          v32 = *(char **)v31;
        if ( (unsigned __int64)v29[7] >= 8 )
          v30 = (_QWORD *)*v30;
        v50 = (__int64)v30;
        v33 = -1LL;
        do
          ++v33;
        while ( *((_WORD *)v30 + v33) );
        v51 = v33;
        v34 = -1LL;
        do
          ++v34;
        while ( *(_WORD *)&v32[2 * v34] );
        JsonBuilder::AddValue((void **)v68, &v55, 0, (__int64)v52, (char **)&v50, 0xF7u, 2 * v34, v32);
        std::wstring::_Tidy((void **)v64, 1, 0LL);
        if ( !*((_BYTE *)v29 + 25) )
        {
          v35 = (__int64 *)v29[2];
          if ( *((_BYTE *)v35 + 25) )
          {
            for ( i = (__int64 *)v29[1]; !*((_BYTE *)i + 25) && v29 == (__int64 *)i[2]; i = (__int64 *)i[1] )
              v29 = i;
            v29 = i;
          }
          else
          {
            do
            {
              v29 = v35;
              v35 = (__int64 *)*v35;
            }
            while ( !*((_BYTE *)v35 + 25) );
          }
        }
      }
      v50 = (__int64)L"ScenarioPath";
      v51 = 12LL;
      JsonBuilder::AddValue((void **)v68, &v55, 0, (__int64)v53, (char **)&v50, 0xFEu, 0, 0LL);
      v37 = *(_QWORD *)(*a3 + 32);
      v38 = *(_QWORD *)(v37 + 128);
      v39 = *(_QWORD *)(v37 + 136);
      while ( v38 != v39 )
      {
        v50 = (__int64)&word_180111618;
        v51 = 0LL;
        JsonBuilder::AddValue((void **)v68, &v49, 0, (__int64)&v55, (char **)&v50, 0xFFu, 0, 0LL);
        v61[0] = (__int64)L"source";
        v61[1] = 6LL;
        JsonBuilder::AddValue((void **)v68, &v63, 0, (__int64)&v49, (char **)v61, 0xF8u, 1u, (char *)v38);
        v60[0] = (__int64)L"target";
        v60[1] = 6LL;
        JsonBuilder::AddValue((void **)v68, &v62, 0, (__int64)&v49, (char **)v60, 0xF8u, 1u, (char *)(v38 + 1));
        v40 = (char *)(v38 + 8);
        if ( *(_QWORD *)(v38 + 32) >= 8uLL )
          v40 = *(char **)v40;
        v52[0] = (__int64)L"transition";
        v52[1] = 10LL;
        v41 = -1LL;
        do
          ++v41;
        while ( *(_WORD *)&v40[2 * v41] );
        JsonBuilder::AddValue((void **)v68, v64, 0, (__int64)&v49, (char **)v52, 0xF7u, 2 * v41, v40);
        v38 += 40LL;
      }
      v52[0] = (__int64)L"Triggers";
      v52[1] = 8LL;
      JsonBuilder::AddValue((void **)v68, &v55, 0, (__int64)v53, (char **)v52, 0xFEu, 0, 0LL);
      v43 = v56;
      v18 = v43 >> 64;
      v13 = (void *)v43;
      for ( j = v56; j != v18; j += 32LL )
      {
        if ( *(_QWORD *)(j + 24) < 8uLL )
          v44 = (char *)j;
        else
          v44 = *(char **)j;
        v52[0] = (__int64)&word_180111618;
        v52[1] = 0LL;
        v45 = -1LL;
        do
          ++v45;
        while ( *(_WORD *)&v44[2 * v45] );
        JsonBuilder::AddValue((void **)v68, v64, 0, (__int64)&v55, (char **)v52, 0xF7u, 2 * v45, v44);
      }
      LODWORD(this) = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                        (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v67,
                        1);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v67);
      std::wstring::_Tidy(Src, 1, 0LL);
      v66 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 32LL))(*a2);
      if ( (Microsoft_Windows_DiagTrackEnableBits & 1) == 0 )
        goto LABEL_59;
    }
    else
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x5C2,
        (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
        v23);
    }
    Template_jjq(v12, &DTSQMLogger_UploadScenario, &v66, *a3, (_DWORD)this);
LABEL_59:
    if ( v13 )
    {
      std::vector<std::wstring>::_Destroy(v12, v13, v18);
      operator delete(v13);
    }
  }
  catch ( ... )
  {
    SystemTimeAsFileTime.dwLowDateTime = wil::ResultFromCaughtException((wil *)v12);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5E8,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      (const char *)SystemTimeAsFileTime.dwLowDateTime,
      v47);
    std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref((__int64)v59);
    std::_Ptr_base<Microsoft::Diagnostics::CInFlightScenario>::_Decref((__int64)v58);
    return SystemTimeAsFileTime.dwLowDateTime;
  }
  std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref((__int64)a2);
  std::_Ptr_base<Microsoft::Diagnostics::CInFlightScenario>::_Decref((__int64)a3);
  return 0LL;
}
