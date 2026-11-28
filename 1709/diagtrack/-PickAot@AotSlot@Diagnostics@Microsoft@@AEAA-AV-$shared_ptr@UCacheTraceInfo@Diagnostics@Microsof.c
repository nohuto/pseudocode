/*
 * XREFs of ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180115C94
 * Callers:
 *     ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1801157C0 (-OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180116910 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x18004D364 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?Get@?$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ @ 0x1800938DC (-Get@-$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18010BC14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180114E68 (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 *     ?SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA?AU?$pair@U_GUID@@_K@std@@_K@Z @ 0x18011DE30 (-SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA-AU-$pair@U_GUID@@_K@std@@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::AotSlot::PickAot(__int64 a1, _QWORD *a2, __int64 a3)
{
  bool IsTestHookEnabled; // bl
  const GUID *v7; // r8
  ULONGLONG TickCount64; // rbx
  int v9; // eax
  int v10; // r14d
  unsigned int UniformDistributionRandomIntIn; // ebx
  unsigned __int8 v12; // al
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r9
  int v15; // eax
  __int64 v16; // rcx
  const char *v17; // r9
  int cData; // [rsp+28h] [rbp-E0h]
  int pData; // [rsp+30h] [rbp-D8h]
  int v21; // [rsp+48h] [rbp-C0h] BYREF
  int v22[4]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v23[3]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v24[8]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v25[504]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v26[16]; // [rsp+278h] [rbp+170h] BYREF
  unsigned __int16 v27[4]; // [rsp+288h] [rbp+180h] BYREF
  __int64 v28; // [rsp+290h] [rbp+188h]
  _QWORD v29[3]; // [rsp+298h] [rbp+190h] BYREF
  int v30; // [rsp+2B0h] [rbp+1A8h]
  int v31; // [rsp+2B4h] [rbp+1ACh]
  int *v32; // [rsp+2B8h] [rbp+1B0h]
  int v33; // [rsp+2C0h] [rbp+1B8h]
  int v34; // [rsp+2C4h] [rbp+1BCh]
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  v23[1] = -2LL;
  std::wstring::wstring((char *)v27, L"ForceSmartAOT");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v27);
  std::wstring::_Tidy_deallocate((__int64)v27);
  if ( IsTestHookEnabled )
  {
    *(_DWORD *)(a1 + 712) = 1;
  }
  else
  {
    TickCount64 = GetTickCount64();
    if ( !*(_QWORD *)(a1 + 720)
      || (Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a1 + 728),
          TickCount64 - *(_QWORD *)(a1 + 720) > (unsigned int)(1000 * v9)) )
    {
      *(_QWORD *)(a1 + 720) = TickCount64;
      v10 = *(_DWORD *)(a1 + 712);
      UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                         0,
                                         99,
                                         (__int64)v7);
      Microsoft::Diagnostics::DynamicConfig<unsigned char>::Get(a1 + 1176);
      *(_DWORD *)(a1 + 712) = UniformDistributionRandomIntIn < v12;
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
      {
        LODWORD(v23[0]) = v10;
        v29[2] = v23;
        v30 = 4;
        v31 = 0;
        v21 = *(_DWORD *)(a1 + 712);
        v32 = &v21;
        v33 = 4;
        v34 = 0;
        TlgWrite(v13, &unk_1801E8A8D, v7, v14, 4u, (EVENT_DATA_DESCRIPTOR *)v27);
      }
      if ( v10 != *(_DWORD *)(a1 + 712) )
      {
        LOBYTE(pData) = 0;
        LOBYTE(cData) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v24,
          L"AotSlot_ModeSwitch_0",
          0x400000000000LL,
          0LL,
          cData,
          pData);
        v21 = v10;
        *(_QWORD *)v22 = L"OldMode";
        *(_QWORD *)&v22[2] = 7LL;
        JsonBuilder::AddValue(
          (unsigned int)v25,
          (unsigned int)v27,
          0,
          (unsigned int)v26,
          (__int64)v22,
          246,
          4,
          (__int64)&v21);
        v21 = *(_DWORD *)(a1 + 712);
        *(_QWORD *)v22 = L"NewMode";
        *(_QWORD *)&v22[2] = 7LL;
        JsonBuilder::AddValue(
          (unsigned int)v25,
          (unsigned int)v27,
          0,
          (unsigned int)v26,
          (__int64)v22,
          246,
          4,
          (__int64)&v21);
        v15 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v24,
                1);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            784LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)(unsigned int)v15);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 712) != 1 )
    goto LABEL_19;
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace(a1 + 560, v27, a3);
  v16 = *(_QWORD *)v27 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)v27 == *(_QWORD *)&GUID_NULL.Data1 )
    v16 = v28 - *(_QWORD *)GUID_NULL.Data4;
  if ( v16 )
  {
    *(_OWORD *)v22 = 0LL;
    if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(a1, (__int64)v27, v29, (__int64)v22, 0) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        797LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        v17);
      __debugbreak();
    }
    *(_OWORD *)a2 = *(_OWORD *)v22;
  }
  else
  {
LABEL_19:
    Microsoft::Diagnostics::AotSlot::GetRandomAot(a1, a2, (__int64)v7);
  }
  return a2;
}
