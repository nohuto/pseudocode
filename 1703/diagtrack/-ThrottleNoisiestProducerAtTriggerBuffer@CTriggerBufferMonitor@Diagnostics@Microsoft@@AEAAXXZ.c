/*
 * XREFs of ?ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180172F84
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?IncrementHitCountAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180066560 (-IncrementHitCountAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180003354 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180003354.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z @ 0x18005DAF0 (-GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x180069370 (-_Tidy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@std@@V-$.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?IsProviderThrottled@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1800C9F34 (-IsProviderThrottled@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ??0ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CA3F8 (--0ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetTriggerInfoFromTriggerBuffer@CTriggerBuffer@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@AEAUThrottleProducerInfo@23@@Z @ 0x18015D7D8 (-GetTriggerInfoFromTriggerBuffer@CTriggerBuffer@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@AEAUThrot.c)
 *     ?IsSubtenantRegistered@CAriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x180162188 (-IsSubtenantRegistered@CAriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 *     ?GetSortedResults@?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@XZ @ 0x180171CF4 (-GetSortedResults@-$ModeEstimator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?ReportProviderThrottled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180171D8C (-ReportProviderThrottled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_.c)
 *     ?ThrottleProviderByGuid@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerDataType@@AEBU_GUID@@@Z @ 0x180172DAC (-ThrottleProviderByGuid@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerDataType@@AEBU_GUI.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::CTriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer(
        Microsoft::Diagnostics::CTriggerBufferMonitor *this)
{
  bool IsTestHookEnabled; // bl
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  unsigned __int64 v6; // r15
  __int64 *v7; // rdi
  __int64 *v8; // rbx
  __int64 *v9; // rax
  __int64 *i; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  bool v13; // r8
  Microsoft::Diagnostics::CTriggerBuffer *v14; // rcx
  char *Src; // rcx
  __int64 v16; // rbx
  __int64 v17; // rax
  char *v18; // rcx
  __int64 v19; // rax
  char *v20; // rcx
  __int64 v21; // rax
  char *v22; // rax
  __int64 v23; // rcx
  char *v24; // rax
  int v25; // eax
  unsigned __int64 v26; // rcx
  int v27; // [rsp+48h] [rbp-C0h] BYREF
  int v28; // [rsp+4Ch] [rbp-BCh] BYREF
  Microsoft::Diagnostics::CAriaTenant *v29; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v30; // [rsp+58h] [rbp-B0h] BYREF
  void *v31[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v32[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v33[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v34[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v35[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v36[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v37[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v38[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v39[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v40[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v41[2]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v42[2]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v43[4]; // [rsp+128h] [rbp+20h] BYREF
  struct _GUID v44; // [rsp+148h] [rbp+40h] BYREF
  __int128 v45; // [rsp+158h] [rbp+50h] BYREF
  __int128 v46; // [rsp+168h] [rbp+60h] BYREF
  __int128 v47; // [rsp+178h] [rbp+70h] BYREF
  __int128 v48; // [rsp+188h] [rbp+80h] BYREF
  __int128 v49; // [rsp+198h] [rbp+90h] BYREF
  __int128 v50; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v51; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v52; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v53; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 v54; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v55; // [rsp+1F8h] [rbp+F0h] BYREF
  __int128 v56; // [rsp+208h] [rbp+100h] BYREF
  struct _GUID v57; // [rsp+218h] [rbp+110h] BYREF
  void *v58[3]; // [rsp+228h] [rbp+120h] BYREF
  unsigned __int64 v59; // [rsp+240h] [rbp+138h]
  void *v60[4]; // [rsp+248h] [rbp+140h] BYREF
  void *v61[4]; // [rsp+268h] [rbp+160h] BYREF
  unsigned __int8 v62; // [rsp+288h] [rbp+180h]
  _DWORD v63[4]; // [rsp+290h] [rbp+188h] BYREF
  _BYTE v64[40]; // [rsp+2A0h] [rbp+198h] BYREF
  const void *v65[4]; // [rsp+2C8h] [rbp+1C0h] BYREF
  void **v66; // [rsp+2E8h] [rbp+1E0h] BYREF
  int v67[66]; // [rsp+2F0h] [rbp+1E8h] BYREF
  int v68[28]; // [rsp+3F8h] [rbp+2F0h] BYREF
  _BYTE pData[32]; // [rsp+468h] [rbp+360h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4C0h] [rbp+3B8h]

  v43[2] = -2LL;
  std::wstring::wstring(v65, L"DisableTriggerBufferThrottling");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((unsigned __int16 *)v65);
  std::wstring::_Tidy_deallocate_only((__int64)v65);
  if ( IsTestHookEnabled )
  {
    if ( (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite(v3, &unk_1801D3B6A, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v57 = GUID_NULL;
    v6 = 0LL;
    v30 = 0LL;
    v7 = (__int64 *)*((_QWORD *)this + 10);
    v8 = (__int64 *)*v7;
    while ( v8 != v7 )
    {
      if ( !Microsoft::Diagnostics::CThrottleMonitor::IsProviderThrottled(
              *((Microsoft::Diagnostics::CThrottleMonitor **)this + 20),
              (const struct _GUID *)((char *)v8 + 28))
        && *((unsigned int *)v8 + 11) > v6 )
      {
        v57 = *(struct _GUID *)((char *)v8 + 28);
        v6 = *((unsigned int *)v8 + 11);
      }
      if ( !*((_BYTE *)v8 + 25) )
      {
        v9 = (__int64 *)v8[2];
        if ( *((_BYTE *)v9 + 25) )
        {
          for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v8 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v8 = i;
          v8 = i;
        }
        else
        {
          do
          {
            v8 = v9;
            v9 = (__int64 *)*v9;
          }
          while ( !*((_BYTE *)v9 + 25) );
        }
      }
    }
    v30 = v6;
    v11 = *(_QWORD *)&v57.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v57.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v11 = *(_QWORD *)v57.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v11 )
    {
      Microsoft::Diagnostics::Utils::String::StringFromGUID(v60, (__int64)&v57, 1);
      Microsoft::Diagnostics::ThrottleProducerInfo::ThrottleProducerInfo(
        (Microsoft::Diagnostics::ThrottleProducerInfo *)v61,
        v12,
        v13);
      std::wstring::assign((char *)v61, (char *)L"<N/A>", 5uLL);
      v14 = (Microsoft::Diagnostics::CTriggerBuffer *)*((_QWORD *)this + 21);
      if ( v14 )
        Microsoft::Diagnostics::CTriggerBuffer::GetTriggerInfoFromTriggerBuffer(v14, &v57, v61);
      v58[2] = 0LL;
      v59 = 7LL;
      LOWORD(v58[0]) = 0;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C578 + 1, 0LL, 0LL) )
      {
        v29 = 0LL;
        if ( (int)Microsoft::Diagnostics::CTenantManager::GetTenant(*(&xmmword_18024C578 + 1), L"P-ARIA", &v29) >= 0 )
        {
          if ( v29 )
          {
            v44 = v57;
            if ( Microsoft::Diagnostics::CAriaTenant::IsSubtenantRegistered(v29, &v44) )
              std::wstring::assign((char *)v58, (char *)L"P-ARIA", 6uLL);
          }
        }
      }
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::GetSortedResults((__int64)v63, (__int64)v31);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v66,
        L"ProducerThrottled_At_TriggerBuffer_0",
        0x800000000000LL,
        0,
        0,
        0,
        0);
      v66 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      Src = (char *)v60;
      if ( v60[3] >= (void *)8 )
        Src = (char *)v60[0];
      v32[0] = (__int64)L"ProviderId";
      v32[1] = 10LL;
      v16 = -1LL;
      v17 = -1LL;
      do
        ++v17;
      while ( *(_WORD *)&Src[2 * v17] );
      JsonBuilder::AddValue((void **)v67, &v45, 0, (__int64)v68, (char **)v32, 0xF5u, 2 * v17, Src);
      v18 = (char *)v61;
      if ( v61[3] >= (void *)8 )
        v18 = (char *)v61[0];
      v33[0] = (__int64)L"ProviderName";
      v33[1] = 12LL;
      v19 = -1LL;
      do
        ++v19;
      while ( *(_WORD *)&v18[2 * v19] );
      JsonBuilder::AddValue((void **)v67, &v46, 0, (__int64)v68, (char **)v33, 0xF5u, 2 * v19, v18);
      v27 = v62;
      v34[0] = (__int64)L"DataType";
      v34[1] = 8LL;
      JsonBuilder::AddValue((void **)v67, &v47, 0, (__int64)v68, (char **)v34, 0xF6u, 4u, (char *)&v27);
      v35[0] = (__int64)L"Hit";
      v35[1] = 3LL;
      JsonBuilder::AddValue((void **)v67, &v48, 0, (__int64)v68, (char **)v35, 0xF6u, 8u, (char *)&v30);
      v20 = (char *)v31[0];
      if ( *((_QWORD *)v31[0] + 3) >= 8uLL )
        v20 = *(char **)v31[0];
      v36[0] = (__int64)L"EstTopEvent1Name";
      v36[1] = 16LL;
      v21 = -1LL;
      do
        ++v21;
      while ( *(_WORD *)&v20[2 * v21] );
      JsonBuilder::AddValue((void **)v67, &v49, 0, (__int64)v68, (char **)v36, 0xF5u, 2 * v21, v20);
      v37[0] = (__int64)L"EstTopEvent1Count";
      v37[1] = 17LL;
      JsonBuilder::AddValue((void **)v67, &v50, 0, (__int64)v68, (char **)v37, 0xF6u, 4u, (char *)v31[0] + 32);
      v22 = (char *)v31[0] + 40;
      if ( *((_QWORD *)v31[0] + 8) >= 8uLL )
        v22 = *(char **)v22;
      v38[0] = (__int64)L"EstTopEvent2Name";
      v38[1] = 16LL;
      v23 = -1LL;
      do
        ++v23;
      while ( *(_WORD *)&v22[2 * v23] );
      JsonBuilder::AddValue((void **)v67, &v51, 0, (__int64)v68, (char **)v38, 0xF5u, 2 * v23, v22);
      v39[0] = (__int64)L"EstTopEvent2Count";
      v39[1] = 17LL;
      JsonBuilder::AddValue((void **)v67, &v52, 0, (__int64)v68, (char **)v39, 0xF6u, 4u, (char *)v31[0] + 72);
      v28 = v63[0];
      v40[0] = (__int64)L"EstSeenCount";
      v40[1] = 12LL;
      JsonBuilder::AddValue((void **)v67, &v53, 0, (__int64)v68, (char **)v40, 0xF6u, 4u, (char *)&v28);
      v41[0] = (__int64)L"Threshold";
      v41[1] = 9LL;
      JsonBuilder::AddValue(
        (void **)v67,
        &v54,
        0,
        (__int64)v68,
        (char **)v41,
        0xF6u,
        8u,
        (char *)(*((_QWORD *)this + 16) + 8LL * *((unsigned __int16 *)this + 76)));
      v42[0] = (__int64)L"BufferSize";
      v42[1] = 10LL;
      JsonBuilder::AddValue((void **)v67, &v55, 0, (__int64)v68, (char **)v42, 0xF6u, 4u, (char *)this + 96);
      v24 = (char *)v58;
      if ( v59 >= 8 )
        v24 = (char *)v58[0];
      v43[0] = (__int64)L"IKey";
      v43[1] = 4LL;
      do
        ++v16;
      while ( *(_WORD *)&v24[2 * v16] );
      JsonBuilder::AddValue((void **)v67, &v56, 0, (__int64)v68, (char **)v43, 0xF5u, 2 * v16, v24);
      v25 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
              (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v66,
              1);
      if ( v25 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
          (const char *)(unsigned int)v25);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C568, 0LL, 0LL) )
        Microsoft::Diagnostics::CUsageAnalyzer::ReportProviderThrottled((__int64)xmmword_18024C568, (const void **)v61);
      Microsoft::Diagnostics::CThrottleMonitor::ThrottleProviderByGuid(*((_QWORD **)this + 20), v62, &v57);
      v26 = *((unsigned __int16 *)this + 76);
      if ( v26 < ((__int64)(*((_QWORD *)this + 17) - *((_QWORD *)this + 16)) >> 3) - 1 )
        *((_WORD *)this + 76) = v26 + 1;
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v66);
      std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((__int64)v31);
      std::wstring::_Tidy_deallocate_only((__int64)v58);
      std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((__int64)v64);
      std::wstring::_Tidy_deallocate_only((__int64)v61);
      std::wstring::_Tidy_deallocate_only((__int64)v60);
    }
  }
}
