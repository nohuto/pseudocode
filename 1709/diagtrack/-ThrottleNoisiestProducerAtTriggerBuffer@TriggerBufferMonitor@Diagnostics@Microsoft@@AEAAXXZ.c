/*
 * XREFs of ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017F844
 * Callers:
 *     ?IncrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18017F588 (-IncrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@AEAUThrottleProducerInfo@23@@Z @ 0x1801315C0 (-GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@AEAUThrott.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z @ 0x18013F3D8 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z.c)
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x1801428D8 (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??0ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017C050 (--0ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSortedResults@?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@XZ @ 0x18017C584 (-GetSortedResults@-$ModeEstimator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18017C698 (-ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_t.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18017DC2C (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?ThrottleProviderByGuid@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerDataType@@AEBU_GUID@@@Z @ 0x18017DC9C (-ThrottleProviderByGuid@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerDataType@@AEBU_GUID.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18019ECA4 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::TriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer(
        Microsoft::Diagnostics::TriggerBufferMonitor *this)
{
  bool IsTestHookEnabled; // bl
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  unsigned __int64 v6; // r14
  __int64 *v7; // r15
  __int64 *v8; // rbx
  __int64 *v9; // rax
  __int64 *i; // rax
  __int64 v11; // rax
  Microsoft::Diagnostics::TriggerBuffer *v12; // rcx
  _QWORD *v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  _QWORD *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rcx
  char *v22; // rax
  int v23; // eax
  unsigned __int64 v24; // rcx
  int v25; // [rsp+48h] [rbp-C0h] BYREF
  int v26; // [rsp+4Ch] [rbp-BCh] BYREF
  struct Microsoft::Diagnostics::Tenant *v27; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v28; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v29[3]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v30[2]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v31[2]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v32[2]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v33[2]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v34[2]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v35[2]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v36[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v37[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v38[2]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v39[2]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v40[2]; // [rsp+118h] [rbp+10h] BYREF
  int v41[2]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v42; // [rsp+130h] [rbp+28h]
  __int64 v43; // [rsp+138h] [rbp+30h]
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
  char v58[16]; // [rsp+228h] [rbp+120h] BYREF
  __m128i si128; // [rsp+238h] [rbp+130h]
  _QWORD v60[4]; // [rsp+248h] [rbp+140h] BYREF
  _QWORD v61[4]; // [rsp+268h] [rbp+160h] BYREF
  unsigned __int8 v62; // [rsp+288h] [rbp+180h]
  _DWORD v63[4]; // [rsp+290h] [rbp+188h] BYREF
  _BYTE v64[40]; // [rsp+2A0h] [rbp+198h] BYREF
  unsigned __int16 v65[16]; // [rsp+2C8h] [rbp+1C0h] BYREF
  _BYTE v66[8]; // [rsp+2E8h] [rbp+1E0h] BYREF
  __int64 v67[63]; // [rsp+2F0h] [rbp+1E8h] BYREF
  _BYTE v68[16]; // [rsp+4E8h] [rbp+3E0h] BYREF
  _BYTE pData[32]; // [rsp+4F8h] [rbp+3F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+550h] [rbp+448h]

  v43 = -2LL;
  std::wstring::wstring((char *)v65, L"DisableTriggerBufferThrottling");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v65);
  std::wstring::_Tidy_deallocate((__int64)v65);
  if ( IsTestHookEnabled )
  {
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 3uLL) )
        TlgWrite(v3, &unk_1801EBF19, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v57 = GUID_NULL;
    v6 = 0LL;
    v28 = 0LL;
    v7 = (__int64 *)*((_QWORD *)this + 10);
    v8 = (__int64 *)*v7;
    while ( v8 != v7 )
    {
      if ( !Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
              *((Microsoft::Diagnostics::ThrottleMonitor **)this + 20),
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
    v28 = v6;
    v11 = *(_QWORD *)&v57.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v57.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v11 = *(_QWORD *)v57.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v11 )
    {
      Microsoft::Diagnostics::Utils::String::StringFromGuidW(v60, (__int64)&v57, 1u);
      Microsoft::Diagnostics::ThrottleProducerInfo::ThrottleProducerInfo((Microsoft::Diagnostics::ThrottleProducerInfo *)v61);
      std::wstring::assign((char *)v61, L"<N/A>", 5uLL);
      v12 = (Microsoft::Diagnostics::TriggerBuffer *)*((_QWORD *)this + 21);
      if ( v12 )
        Microsoft::Diagnostics::TriggerBuffer::GetTriggerInfoFromTriggerBuffer(
          v12,
          &v57,
          (struct Microsoft::Diagnostics::ThrottleProducerInfo *)v61);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      *(_WORD *)v58 = 0;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EB58, 0LL, 0LL) )
      {
        v27 = 0LL;
        if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(xmmword_18026EB58, L"P-ARIA", &v27) >= 0 )
        {
          if ( v27 )
          {
            v44 = v57;
            if ( Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(v27, &v44) )
              std::wstring::assign(v58, L"P-ARIA", 6uLL);
          }
        }
      }
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::GetSortedResults((__int64)v63, (__int64)v29);
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v66,
        (__int64)L"ProducerThrottled_At_TriggerBuffer_0",
        0x800000000000LL,
        0,
        0,
        0);
      v13 = v60;
      if ( v60[3] >= 8uLL )
        v13 = (_QWORD *)v60[0];
      v30[0] = L"ProviderId";
      v30[1] = 10LL;
      v14 = -1LL;
      v15 = -1LL;
      do
        ++v15;
      while ( *((_WORD *)v13 + v15) );
      JsonBuilder::AddValue(v67, &v45, 0, (__int64)v68, (__int64)v30, 245, 2 * v15, (__int64)v13);
      v16 = v61;
      if ( v61[3] >= 8uLL )
        v16 = (_QWORD *)v61[0];
      v31[0] = L"ProviderName";
      v31[1] = 12LL;
      v17 = -1LL;
      do
        ++v17;
      while ( *((_WORD *)v16 + v17) );
      JsonBuilder::AddValue(v67, &v46, 0, (__int64)v68, (__int64)v31, 245, 2 * v17, (__int64)v16);
      v25 = v62;
      v32[0] = L"DataType";
      v32[1] = 8LL;
      JsonBuilder::AddValue(v67, &v47, 0, (__int64)v68, (__int64)v32, 246, 4, (__int64)&v25);
      v33[0] = L"Hit";
      v33[1] = 3LL;
      JsonBuilder::AddValue(v67, &v48, 0, (__int64)v68, (__int64)v33, 246, 8, (__int64)&v28);
      v18 = v29[0];
      if ( *(_QWORD *)(v29[0] + 24LL) >= 8uLL )
        v18 = *(_QWORD *)v29[0];
      v34[0] = L"EstTopEvent1Name";
      v34[1] = 16LL;
      v19 = -1LL;
      do
        ++v19;
      while ( *(_WORD *)(v18 + 2 * v19) );
      JsonBuilder::AddValue(v67, &v49, 0, (__int64)v68, (__int64)v34, 245, 2 * v19, v18);
      v35[0] = L"EstTopEvent1Count";
      v35[1] = 17LL;
      JsonBuilder::AddValue(v67, &v50, 0, (__int64)v68, (__int64)v35, 246, 4, v29[0] + 32LL);
      v20 = (_QWORD *)(v29[0] + 40LL);
      if ( *(_QWORD *)(v29[0] + 64LL) >= 8uLL )
        v20 = (_QWORD *)*v20;
      v36[0] = L"EstTopEvent2Name";
      v36[1] = 16LL;
      v21 = -1LL;
      do
        ++v21;
      while ( *((_WORD *)v20 + v21) );
      JsonBuilder::AddValue(v67, &v51, 0, (__int64)v68, (__int64)v36, 245, 2 * v21, (__int64)v20);
      v37[0] = L"EstTopEvent2Count";
      v37[1] = 17LL;
      JsonBuilder::AddValue(v67, &v52, 0, (__int64)v68, (__int64)v37, 246, 4, v29[0] + 72LL);
      v26 = v63[0];
      v38[0] = L"EstSeenCount";
      v38[1] = 12LL;
      JsonBuilder::AddValue(v67, &v53, 0, (__int64)v68, (__int64)v38, 246, 4, (__int64)&v26);
      v39[0] = L"Threshold";
      v39[1] = 9LL;
      JsonBuilder::AddValue(
        v67,
        &v54,
        0,
        (__int64)v68,
        (__int64)v39,
        246,
        8,
        *((_QWORD *)this + 16) + 8LL * *((unsigned __int16 *)this + 76));
      v40[0] = L"BufferSize";
      v40[1] = 10LL;
      JsonBuilder::AddValue(v67, &v55, 0, (__int64)v68, (__int64)v40, 246, 4, (__int64)this + 96);
      v22 = v58;
      if ( si128.m128i_i64[1] >= 8uLL )
        v22 = *(char **)v58;
      *(_QWORD *)v41 = L"IKey";
      v42 = 4LL;
      do
        ++v14;
      while ( *(_WORD *)&v22[2 * v14] );
      JsonBuilder::AddValue(v67, &v56, 0, (__int64)v68, (__int64)v41, 245, 2 * v14, (__int64)v22);
      v23 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v66,
              1);
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          224LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
          (const char *)(unsigned int)v23);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EB38, 0LL, 0LL) )
        Microsoft::Diagnostics::UsageAnalyzer::ReportProviderThrottled((__int64)xmmword_18026EB38);
      Microsoft::Diagnostics::ThrottleMonitor::ThrottleProviderByGuid(*((_QWORD **)this + 20), v62, &v57);
      v24 = *((unsigned __int16 *)this + 76);
      if ( v24 < ((__int64)(*((_QWORD *)this + 17) - *((_QWORD *)this + 16)) >> 3) - 1 )
        *((_WORD *)this + 76) = v24 + 1;
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v66);
      std::vector<ValueTypePair>::_Tidy(v29);
      std::wstring::_Tidy_deallocate((__int64)v58);
      std::vector<ValueTypePair>::_Tidy(v64);
      std::wstring::_Tidy_deallocate((__int64)v61);
      std::wstring::_Tidy_deallocate((__int64)v60);
    }
  }
}
