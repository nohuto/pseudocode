/*
 * XREFs of ?DrainEventsOnShutdown@CMatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011790C
 * Callers:
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18001FCC0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18001FBFC (-ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?GetNextMatchEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180029E04 (-GetNextMatchEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetTriggerBufferSize@CTriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800CA788 (-GetTriggerBufferSize@CTriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ??4?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CA84C (--4-$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CMatchEngine::DrainEventsOnShutdown(Microsoft::Diagnostics::CMatchEngine *this)
{
  ULONGLONG TickCount64; // rdi
  int v3; // eax
  __int64 *NextMatchEngineTrigger; // rax
  int v5; // eax
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  char v9; // [rsp+48h] [rbp-C0h] BYREF
  int v10; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 Src; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+58h] [rbp-B0h] BYREF
  std::_Ref_count_base *v13; // [rsp+60h] [rbp-A8h]
  Microsoft::Diagnostics::CETWTriggerInst *v14; // [rsp+68h] [rbp-A0h] BYREF
  std::_Ref_count_base *v15; // [rsp+70h] [rbp-98h]
  _QWORD v16[2]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v17; // [rsp+88h] [rbp-80h] BYREF
  void **v18; // [rsp+98h] [rbp-70h] BYREF
  int v19[66]; // [rsp+A0h] [rbp-68h] BYREF
  int v20[28]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE pData[32]; // [rsp+218h] [rbp+110h] BYREF
  __int64 *p_Src; // [rsp+238h] [rbp+130h]
  __int64 v23; // [rsp+240h] [rbp+138h]
  int *v24; // [rsp+248h] [rbp+140h]
  __int64 v25; // [rsp+250h] [rbp+148h]
  char *v26; // [rsp+258h] [rbp+150h]
  __int64 v27; // [rsp+260h] [rbp+158h]
  _QWORD *v28; // [rsp+268h] [rbp+160h]
  __int64 v29; // [rsp+270h] [rbp+168h]
  char *v30; // [rsp+278h] [rbp+170h]
  __int64 v31; // [rsp+280h] [rbp+178h]
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v16[1] = -2LL;
  v10 = 0;
  TickCount64 = GetTickCount64();
  Src = 0LL;
  v9 = 0;
  Microsoft::Diagnostics::CTriggerListener::GetNextMatchEngineTrigger(xmmword_18024C4D8, &v14);
  while ( v14 )
  {
    v3 = Microsoft::Diagnostics::CMatchEngine::ProcessEvent(this, &v14);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x38E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        (const char *)(unsigned int)v3);
    ++v10;
    if ( *((_QWORD *)this + 11) && GetTickCount64() - TickCount64 > *((_QWORD *)this + 11) && (v10 & 0xF) == 0 )
    {
      Src = Microsoft::Diagnostics::CTriggerBuffer::GetTriggerBufferSize((Microsoft::Diagnostics::CTriggerBuffer *)(xmmword_18024C4D8 + 104));
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v18,
        L"MatchEngine_TimeoutFlushingBuffers",
        0x800000000000LL,
        0,
        0,
        0,
        0);
      v18 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      v12 = (__int64)L"RemainingEvents";
      v13 = (std::_Ref_count_base *)15;
      JsonBuilder::AddValue((void **)v19, &v17, 0, (__int64)v20, (char **)&v12, 0xF6u, 8u, (char *)&Src);
      v12 = (__int64)L"EventsProcessedDuringDrain";
      v13 = (std::_Ref_count_base *)26;
      JsonBuilder::AddValue((void **)v19, &v17, 0, (__int64)v20, (char **)&v12, 0xF6u, 4u, (char *)&v10);
      v5 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
             (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v18,
             1);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3A8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
          (const char *)(unsigned int)v5);
      v9 = 1;
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v18);
      break;
    }
    NextMatchEngineTrigger = (__int64 *)Microsoft::Diagnostics::CTriggerListener::GetNextMatchEngineTrigger(
                                          xmmword_18024C4D8,
                                          (Microsoft::Diagnostics::CETWTriggerInst **)&v12);
    std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>::operator=(&v14, NextMatchEngineTrigger);
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
  }
  v16[0] = GetTickCount64() - TickCount64;
  if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10008uLL) )
  {
    p_Src = &Src;
    v23 = 8LL;
    v24 = &v10;
    v25 = 4LL;
    v26 = (char *)this + 88;
    v27 = 8LL;
    v28 = v16;
    v29 = 8LL;
    v30 = &v9;
    v31 = 1LL;
    TlgWrite(v6, &unk_1801CF806, v7, v8, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
}
