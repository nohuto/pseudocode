/*
 * XREFs of ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D8E64
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800DC1FC (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?4VETWForwarder@Diagnostics@Microsoft@@@?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800B0E74 (--$-4VETWForwarder@Diagnostics@Microsoft@@@-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800DBA3C (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x18013142C (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180131574 (-GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::MatchEngine::DrainEventsOnShutdown(Microsoft::Diagnostics::MatchEngine *this)
{
  ULONGLONG TickCount64; // rdi
  int v3; // eax
  int v4; // eax
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  char cData; // [rsp+28h] [rbp-E0h]
  char pData; // [rsp+30h] [rbp-D8h]
  char v10; // [rsp+48h] [rbp-C0h] BYREF
  int v11; // [rsp+4Ch] [rbp-BCh] BYREF
  int v12[2]; // [rsp+50h] [rbp-B8h] BYREF
  std::_Ref_count_base *v13; // [rsp+58h] [rbp-B0h]
  unsigned __int64 TriggerBufferSize; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+68h] [rbp-A0h] BYREF
  std::_Ref_count_base *v16; // [rsp+70h] [rbp-98h]
  _QWORD v17[2]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v18[2]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v19[8]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v20[504]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v21[16]; // [rsp+298h] [rbp+190h] BYREF
  _BYTE v22[32]; // [rsp+2A8h] [rbp+1A0h] BYREF
  unsigned __int64 *p_TriggerBufferSize; // [rsp+2C8h] [rbp+1C0h]
  __int64 v24; // [rsp+2D0h] [rbp+1C8h]
  int *v25; // [rsp+2D8h] [rbp+1D0h]
  __int64 v26; // [rsp+2E0h] [rbp+1D8h]
  char *v27; // [rsp+2E8h] [rbp+1E0h]
  __int64 v28; // [rsp+2F0h] [rbp+1E8h]
  _QWORD *v29; // [rsp+2F8h] [rbp+1F0h]
  __int64 v30; // [rsp+300h] [rbp+1F8h]
  char *v31; // [rsp+308h] [rbp+200h]
  __int64 v32; // [rsp+310h] [rbp+208h]
  wil::details::in1diag3 *retaddr; // [rsp+330h] [rbp+228h]

  v18[1] = -2LL;
  v11 = 0;
  TickCount64 = GetTickCount64();
  TriggerBufferSize = 0LL;
  v10 = 0;
  Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(xmmword_18026EAA8 + 104, &v15);
  while ( v15 )
  {
    v17[0] = 0LL;
    v3 = Microsoft::Diagnostics::MatchEngine::ProcessEvent(this);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        945LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)(unsigned int)v3);
    ++v11;
    if ( *((_QWORD *)this + 21) && GetTickCount64() - TickCount64 > *((_QWORD *)this + 21) && (v11 & 0xF) == 0 )
    {
      TriggerBufferSize = Microsoft::Diagnostics::TriggerBuffer::GetTriggerBufferSize((Microsoft::Diagnostics::TriggerBuffer *)(xmmword_18026EAA8 + 104));
      pData = 0;
      cData = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v19,
        L"MatchEngine_TimeoutFlushingBuffers",
        0x800000000000LL,
        0LL,
        cData,
        pData);
      *(_QWORD *)v12 = L"RemainingEvents";
      v13 = (std::_Ref_count_base *)15;
      JsonBuilder::AddValue(
        (unsigned int)v20,
        (unsigned int)v17,
        0,
        (unsigned int)v21,
        (__int64)v12,
        246,
        8,
        (__int64)&TriggerBufferSize);
      *(_QWORD *)v12 = L"EventsProcessedDuringDrain";
      v13 = (std::_Ref_count_base *)26;
      JsonBuilder::AddValue(
        (unsigned int)v20,
        (unsigned int)v17,
        0,
        (unsigned int)v21,
        (__int64)v12,
        246,
        4,
        (__int64)&v11);
      v4 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
             1);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          971LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
          (const char *)(unsigned int)v4);
      v10 = 1;
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v19);
      break;
    }
    Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(xmmword_18026EAA8 + 104, v12);
    std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=<Microsoft::Diagnostics::ETWForwarder>(
      &v15,
      (__int64 *)v12);
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
  }
  v18[0] = GetTickCount64() - TickCount64;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
  {
    p_TriggerBufferSize = &TriggerBufferSize;
    v24 = 8LL;
    v25 = &v11;
    v26 = 4LL;
    v27 = (char *)this + 168;
    v28 = 8LL;
    v29 = v18;
    v30 = 8LL;
    v31 = &v10;
    v32 = 1LL;
    TlgWrite(v5, &unk_1801E608C, v6, v7, 7u, (EVENT_DATA_DESCRIPTOR *)v22);
  }
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
}
