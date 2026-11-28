/*
 * XREFs of ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134
 * Callers:
 *     ?StaticRealTimeEtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x18015C8F0 (-StaticRealTimeEtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?IncreaseDroppedOnDecodingCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800037D8 (-IncreaseDroppedOnDecodingCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedConsumerCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003820 (-IncreaseDroppedConsumerCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180004BA0 (-Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?RecordIdentifyingEventHeaderProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x180026070 (-RecordIdentifyingEventHeaderProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_R.c)
 *     ??$make_shared@VCETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x180028EC0 (--$make_shared@VCETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCETWTriggerIn.c)
 *     ?GetProviderGroupName@CSettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBU_GUID@@@Z @ 0x180030F00 (-GetProviderGroupName@CSettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@V-$basic_strin.c)
 *     ?SetGroupName@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z @ 0x180040888 (-SetGroupName@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$basic_string@GU-$char_tr.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180047770 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180051870 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInforma.c)
 *     ?OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x180051D0C (-OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z.c)
 *     ??1CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x1800530C4 (--1CEventInformation@TdhTools@Performance@@QEAA@XZ.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Nil@1@@Z @ 0x180054EE4 (--$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?RecordOtherEventHeaderProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEAVUtcJsonEtwReader@@@Z @ 0x1800C97D8 (-RecordOtherEventHeaderProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@.c)
 *     ?RecordEventBodyProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@PEAVCAsimovSyntheticEvent@23@PEAVCEventSignatureBuilder@23@_N@Z @ 0x1800C991C (-RecordEventBodyProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCE.c)
 *     ?BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C9AB8 (-BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsProviderThrottled@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1800C9F34 (-IsProviderThrottled@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?AddTrigger@CEventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800CA1BC (-AddTrigger@CEventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D2404 (-IncreaseCriticalDataThrottleDroppedCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D251C (-IncreaseDroppedOnThrottlingCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetTriggerSettings@CAgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@W4GetTriggerSettingsMode@23@_N@Z @ 0x1800E4DD4 (-GetTriggerSettings@CAgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrig.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801057F4 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x18015563C (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?IsTriggerApplicable@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBVITriggerDef@23@@Z @ 0x18015567C (-IsTriggerApplicable@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA_NAEBVITriggerDe.c)
 *     ?ShouldRejectIllegalEvent@CETWConsumer@Diagnostics@Microsoft@@SA_NAEAVCETWTriggerInst@23@@Z @ 0x180155918 (-ShouldRejectIllegalEvent@CETWConsumer@Diagnostics@Microsoft@@SA_NAEAVCETWTriggerInst@23@@Z.c)
 *     ?GetTelemetryEventMessage@CETWTriggerInst@Diagnostics@Microsoft@@QEAA?BUAgentTelemetryEventMessage@23@XZ @ 0x18015A7BC (-GetTelemetryEventMessage@CETWTriggerInst@Diagnostics@Microsoft@@QEAA-BUAgentTelemetryEventMessa.c)
 *     ?SendEventToHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@0@Z @ 0x18015B9E0 (-SendEventToHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 *     ?ShouldProviderBeDisallowed@CAgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTriggerInst@23@@Z @ 0x18015BECC (-ShouldProviderBeDisallowed@CAgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVCETWTriggerInst@2.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
void __fastcall Microsoft::Diagnostics::CAgentETWConsumer::EtwEventCallback(
        Microsoft::Diagnostics::CAgentETWConsumer *this,
        struct _EVENT_RECORD *a2)
{
  int v4; // ebx
  const struct _EVENT_RECORD *v5; // rdx
  int IsTraceLoggingEvent; // eax
  int EventInformation; // eax
  __int64 *ProviderGroupName; // rax
  double v9; // xmm6_8
  Microsoft::Diagnostics::ITriggerInst *v10; // rcx
  char v11; // al
  const struct _GUID *v12; // rax
  Microsoft::Diagnostics::CProcessStateEventBasedMetadata *v13; // rbx
  const struct Microsoft::Diagnostics::ITriggerDef *v14; // rax
  unsigned __int8 v15; // r9
  const void *v16; // rax
  __int64 v17; // r8
  int v18; // eax
  Microsoft::Diagnostics::CProcessStateEventBasedMetadata *v19; // rbx
  const struct Microsoft::Diagnostics::ITriggerDef *v20; // rax
  Microsoft::Diagnostics::ITriggerInst *v21; // rbx
  __int64 v22; // r14
  Microsoft::Diagnostics::ITriggerInst *v23; // rsi
  __int64 v24; // rbx
  __int64 TelemetryEventMessage; // rax
  ULONGLONG TickCount64; // rax
  Microsoft::Diagnostics::ITriggerInst *v27; // [rsp+40h] [rbp-138h] BYREF
  std::_Ref_count_base *v28; // [rsp+48h] [rbp-130h]
  void *Block; // [rsp+50h] [rbp-128h] BYREF
  _Mtx_t v30; // [rsp+60h] [rbp-118h] BYREF
  char v31; // [rsp+68h] [rbp-110h]
  _OWORD v32[3]; // [rsp+70h] [rbp-108h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-D8h]
  int v34; // [rsp+A8h] [rbp-D0h]
  __int64 v35; // [rsp+B0h] [rbp-C8h]
  __int64 v36; // [rsp+B8h] [rbp-C0h]
  __int64 v37; // [rsp+C0h] [rbp-B8h]
  double v38; // [rsp+C8h] [rbp-B0h] BYREF
  char v39; // [rsp+D0h] [rbp-A8h]
  char v40; // [rsp+D1h] [rbp-A7h]
  __int64 v41; // [rsp+D8h] [rbp-A0h]
  _BYTE v42[80]; // [rsp+F0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v37 = -2LL;
  Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
    (__int64)&gs_lifetimeManager,
    (unsigned int *)&Block,
    0);
  v4 = (int)Block;
  if ( ((unsigned __int8)Block & 1) == 0 )
    return;
  std::make_shared<Microsoft::Diagnostics::CETWTriggerInst,>(&v27);
  *((_BYTE *)v27 + 72) = 0;
  *((_BYTE *)v27 + 120) &= ~0x40u;
  *((_DWORD *)v27 + 8) = v4;
  IsTraceLoggingEvent = TraceLogging::IsTraceLoggingEvent(a2, v5);
  *((_BYTE *)v27 + 529) = IsTraceLoggingEvent != 0;
  Microsoft::Diagnostics::CTdhFacade::OnEvent((PSRWLOCK)this + 12, a2);
  memset(v32, 0, sizeof(v32));
  v33 = 0LL;
  v34 = 0;
  v35 = 0LL;
  v36 = 0LL;
  Block = 0LL;
  EventInformation = Microsoft::Diagnostics::CTdhFacade::GetEventInformation(
                       (PSRWLOCK)this + 12,
                       a2,
                       (Performance::TdhTools::CEventInformation *)v32,
                       &Block);
  if ( EventInformation >= 0 )
  {
    Microsoft::Diagnostics::CETWTriggerInst::RecordIdentifyingEventHeaderProperties(
      v27,
      a2,
      (const struct Performance::TdhTools::CEventInformation *)v32);
    if ( Microsoft::Diagnostics::CETWConsumer::ShouldRejectIllegalEvent(v27) )
    {
      if ( Block )
        operator delete(Block);
      Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v32);
      if ( v28 )
        goto LABEL_47;
      return;
    }
    ProviderGroupName = Microsoft::Diagnostics::CSettingsManager::GetProviderGroupName(
                          (__int64)xmmword_18024C4B0,
                          &v30,
                          (char *)v27 + 128);
    Microsoft::Diagnostics::ITriggerInst::SetGroupName((__int64)v27, ProviderGroupName);
    Microsoft::Diagnostics::CAgentETWConsumer::GetTriggerSettings((__int64)this, (__int64)&v38, v27, 2, 0);
    v9 = v38;
    *((double *)v27 + 36) = v38;
    *((_BYTE *)v27 + 297) = v39;
    *((_BYTE *)v27 + 296) = v40;
    *((_QWORD *)v27 + 73) = v41;
    if ( !Microsoft::Diagnostics::ITriggerInst::BoundToOsPolicies(v27) || (v4 & 8) != 0 )
    {
      v10 = v27;
    }
    else
    {
      v10 = v27;
      if ( (v4 & 4) == 0 || (*((_BYTE *)v27 + 576) & 2) == 0 )
      {
        *((_QWORD *)v27 + 36) = 0LL;
        goto LABEL_26;
      }
    }
    if ( v9 + *((double *)this + 89) <= 100.0 )
    {
LABEL_27:
      v13 = (Microsoft::Diagnostics::CProcessStateEventBasedMetadata *)*((_QWORD *)*(&xmmword_18024C518 + 1) + 8);
      v14 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v10 + 176LL))(v10);
      if ( Microsoft::Diagnostics::CProcessStateEventBasedMetadata::IsTriggerApplicable(v13, v14)
        || (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v27 + 136LL))(v27) )
      {
        Microsoft::Diagnostics::CETWTriggerInst::RecordOtherEventHeaderProperties(
          v27,
          a2,
          (Microsoft::Diagnostics::CAgentETWConsumer *)((char *)this + 264),
          v15);
        Microsoft::Diagnostics::CETWTriggerInst::RecordEventBodyProperties(
          (void **)v27,
          a2,
          (const struct Performance::TdhTools::CEventInformation *)v32,
          (Microsoft::Diagnostics::CAgentETWConsumer *)((char *)this + 264),
          0LL,
          0LL,
          0);
        v19 = (Microsoft::Diagnostics::CProcessStateEventBasedMetadata *)*((_QWORD *)*(&xmmword_18024C518 + 1) + 8);
        v20 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v27 + 176LL))(v27);
        if ( Microsoft::Diagnostics::CProcessStateEventBasedMetadata::IsTriggerApplicable(v19, v20) )
          Microsoft::Diagnostics::CAppIdMetadata::InlineUpdate(
            *((Microsoft::Diagnostics::CAppIdMetadata **)*(&xmmword_18024C518 + 1) + 8),
            v27);
        if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v27 + 136LL))(v27) )
        {
          Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(v27);
          v21 = v27;
          v22 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *, double *))(*(_QWORD *)v27 + 168LL))(
                  v27,
                  &v38);
          v23 = v27;
          v24 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v21 + 64LL))(v21);
          TelemetryEventMessage = Microsoft::Diagnostics::CETWTriggerInst::GetTelemetryEventMessage(v23, v42);
          Microsoft::Diagnostics::CAgentETWConsumer::SendEventToHost(
            this,
            v22,
            TelemetryEventMessage,
            (char *)v23 + 8,
            v24);
          std::wstring::_Tidy_deallocate_only((__int64)&v38);
          TickCount64 = GetTickCount64();
          if ( TickCount64 - *((_QWORD *)this + 937) >= *((_QWORD *)this + 936) )
          {
            *((_QWORD *)this + 937) = TickCount64;
            Microsoft::Diagnostics::CHeartBeat::Fire(xmmword_18024C538);
          }
        }
        if ( Block )
          operator delete(Block);
        Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v32);
        if ( v28 )
          goto LABEL_47;
      }
      else
      {
        Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedConsumerCounter(xmmword_18024C538);
        if ( Microsoft::Diagnostics::CAgentETWConsumer::ShouldProviderBeDisallowed(this, v27) )
        {
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
            (__int64)&v30,
            (Microsoft::Diagnostics::CAgentETWConsumer *)((char *)this + 584));
          v16 = (const void *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v27 + 160LL))(v27);
          std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Nil>(
            (__int64 ***)this + 87,
            (__int64)&v38,
            v17,
            v16);
          if ( v39 )
            (*(void (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8);
          if ( v31 )
          {
            v18 = _Mtx_unlock(v30);
            if ( v18 )
              std::_Throw_C_error(v18);
          }
        }
        if ( Block )
          operator delete(Block);
        Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v32);
        if ( v28 )
          goto LABEL_47;
      }
      return;
    }
    v11 = (*((_BYTE *)v10 + 576) & 2) != 0;
    *((_BYTE *)v10 + 280) |= 1u;
    *((_BYTE *)v10 + 120) &= ~0x80u;
    *((_BYTE *)v10 + 120) |= v11 << 7;
    Microsoft::Diagnostics::CEventRateMonitor::AddTrigger(
      *((Microsoft::Diagnostics::CEventRateMonitor **)this + 951),
      v27);
    v12 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v27
                                                                                                  + 160LL))(v27);
    if ( Microsoft::Diagnostics::CThrottleMonitor::IsProviderThrottled(
           (Microsoft::Diagnostics::CAgentETWConsumer *)((char *)this + 7504),
           v12) )
    {
      Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedOnThrottlingCounter(xmmword_18024C538);
      if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v27 + 120LL))(v27) == 3 )
        Microsoft::Diagnostics::CHeartBeat::IncreaseCriticalDataThrottleDroppedCounter(xmmword_18024C538);
      if ( Block )
        operator delete(Block);
      Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v32);
      if ( v28 )
        goto LABEL_47;
      return;
    }
LABEL_26:
    v10 = v27;
    goto LABEL_27;
  }
  wil::details::in1diag3::Log_Hr(
    retaddr,
    (void *)0x22F,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
    (const char *)(unsigned int)EventInformation);
  Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedOnDecodingCounter(xmmword_18024C538);
  if ( Block )
    operator delete(Block);
  Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v32);
  if ( v28 )
LABEL_47:
    std::_Ref_count_base::_Decref(v28);
}
