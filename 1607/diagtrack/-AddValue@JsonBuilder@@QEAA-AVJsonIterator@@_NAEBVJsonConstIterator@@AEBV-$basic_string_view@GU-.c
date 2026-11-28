/*
 * XREFs of ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390
 * Callers:
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EA44 (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_.c)
 *     ?LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z @ 0x180012758 (-LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z.c)
 *     ?Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180014D98 (-Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogPdcNetworkEvent@PdcNetworkActivation@Diagnostics@Microsoft@@SAXAEBV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@JW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x18001668C (-LogPdcNetworkEvent@PdcNetworkActivation@Diagnostics@Microsoft@@SAXAEBV123@AEBV-$basic_string@GU.c)
 *     ?BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800172EC (-BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?InitializeJsonState@CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K1@Z @ 0x18001AACC (-InitializeJsonState@CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?AddValue@?$JsonImplementType@PEAG@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBG@Z @ 0x18001B230 (-AddValue@-$JsonImplementType@PEAG@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x180024870 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 *     ??$AddMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBI@Z @ 0x180024D34 (--$AddMetadataFieldSimpleValue@I@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x1800251A0 (-OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z @ 0x1800253C0 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z.c)
 *     ?OnAddContainer@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBUFieldInfo@JsonEtwReader@@W4JsonType@@@Z @ 0x180025C90 (-OnAddContainer@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBUFieldInfo@JsonEtwReader@@W4JsonT.c)
 *     ?AddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x180025D64 (-AddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x180026080 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?AddValueWide@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180026AB4 (-AddValueWide@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002B1A0 (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x18002B420 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18002FEFC (-RegisterForTelemetryOptInRegKeyListenersImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4EndpointUnregistrationReason@23@@Z @ 0x180033DB4 (-UnregisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$.c)
 *     ?LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x180038100 (-LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ?GetUserIds@CScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180044788 (-GetUserIds@CScenarioManager@Diagnostics@Microsoft@@CAJAEAV-$vector@V-$basic_string@GU-$char_tra.c)
 *     ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x18004A27C (-JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_t.c)
 *     ?PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18004C3A0 (-PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@3@Z @ 0x18004F458 (-AddValue@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AVJsonItera.c)
 *     ??$push_back@PEBG$$A6A?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBG@Z@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18007B5C0 (--$push_back@PEBG$$A6A-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV-$basic_str.c)
 *     ?push_back@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18007B614 (-push_back@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180088038 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     _lambda_a5f91f2b7914502164ba8afb1a74fede_::operator() @ 0x18008F8AC (_lambda_a5f91f2b7914502164ba8afb1a74fede_--operator().c)
 *     ?LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180091328 (-LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAUIInspectable@@PEAK@Z @ 0x180098B88 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAUIInspectable@@PEAU1@@Utils@Diagnostics@Microsoft@.c)
 *     _lambda_b3ad34f39449116b95c97d810dd44b72_::operator() @ 0x18009C398 (_lambda_b3ad34f39449116b95c97d810dd44b72_--operator().c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@PEAUIPushNotificationChannel@234@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAUIPushNotificationChannel@PushNotifications@Networking@5@PEAK@Z @ 0x18009D24C (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Network.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800A5ADC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 *     ?Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800B14AC (-Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_string@GU-$.c)
 *     ?ParseNonArray@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800B17B4 (-ParseNonArray@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_str.c)
 *     ?ParseSingleValue@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800B1B94 (-ParseSingleValue@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_.c)
 *     ?DrainEventsOnShutdown@CMatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C78F8 (-DrainEventsOnShutdown@CMatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IncrementScenarioCompletionThrottleCounter@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1800C91F0 (-IncrementScenarioCompletionThrottleCounter@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenar.c)
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@std@@AEA_KAEAV?$unordered_map@U_GUID@@KUHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@7@@6@@Z @ 0x1800FD668 (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@std.c)
 *     ?SetEventCorrelationVector@CETWTrigger@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180100958 (-SetEventCorrelationVector@CETWTrigger@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_t.c)
 *     ??$AddMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x180102CB0 (--$AddMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x180103164 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     ?AddValueIPv4@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18010BFA8 (-AddValueIPv4@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueSystemTime@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18010C0EC (-AddValueSystemTime@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?OnAddContainer@JsonEtwReader@@MEAA?AVJsonConstIterator@@AEBUFieldInfo@1@W4JsonType@@@Z @ 0x18010C220 (-OnAddContainer@JsonEtwReader@@MEAA-AVJsonConstIterator@@AEBUFieldInfo@1@W4JsonType@@@Z.c)
 *     ?OnBeginEvent@JsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z @ 0x18010C280 (-OnBeginEvent@JsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z.c)
 *     ?JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x18010C98C (-JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$.c)
 *     ?JsonPushBackSid@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBU_SID@@@Z @ 0x18010C9DC (-JsonPushBackSid@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_tr.c)
 *     ?LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x18010CBC0 (-LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011151C (-ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@PEAU1234@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@45@PEAK@Z @ 0x180112208 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAU-$IVectorView@PEAVWebAccount@Credentials@Security.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@PEAUIGetDefaultSignInAccountResult@23456@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAUIGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@5@PEAK@Z @ 0x180112514 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVGetDefaultSignInAccountResult@Web@Authentication@.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWebAccount@234@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAUIWebAccount@Credentials@Security@5@PEAK@Z @ 0x180112820 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWeb.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@PEAUIWebAccountProvider@234@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAUIWebAccountProvider@Credentials@Security@5@PEAK@Z @ 0x180112B2C (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@.c)
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAUIWebTokenRequestResult@23456@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@5@PEAK@Z @ 0x180112E38 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Sec.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114D9C (-ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1801389A0 (-Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18001B834 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18001B888 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ_0 @ 0x18005053E (-_Xbad_alloc@std@@YAXXZ_0.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z_0 @ 0x18005054A (-_Xlength_error@std@@YAXPEBD@Z_0.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 */

_OWORD *__fastcall JsonBuilder::AddValue(
        void **a1,
        _OWORD *a2,
        char a3,
        __int64 a4,
        char **a5,
        unsigned int a6,
        unsigned int a7,
        char *Src)
{
  char *v11; // r13
  unsigned int v12; // ebp
  __int64 v13; // rdx
  __int64 v14; // rdi
  size_t v15; // r8
  unsigned int v16; // r14d
  __int64 v17; // r14
  char *v18; // rdx
  char *v19; // r12
  char *v20; // rdx
  __int64 v21; // r14
  __int64 v22; // rdx
  _DWORD *v23; // r8
  unsigned int v24; // ecx
  _DWORD *v25; // rcx
  _OWORD *result; // rax
  _DWORD *v27; // rdx
  __int64 v28; // rcx
  int v29; // eax
  _DWORD *v30; // rax
  _DWORD *v31; // rcx
  unsigned int v32; // ecx
  __int64 v33; // rax
  HANDLE ProcessHeap; // rax
  _DWORD *v35; // rax
  unsigned int NewCapacity; // edi
  __int64 dwBytes; // [rsp+20h] [rbp-58h]
  unsigned int v38; // [rsp+28h] [rbp-50h]
  __int128 v39; // [rsp+30h] [rbp-48h]
  __int64 v40; // [rsp+30h] [rbp-48h]
  int v41; // [rsp+80h] [rbp+8h]
  int v43; // [rsp+98h] [rbp+20h]

  if ( *(void ***)a4 != a1 )
    __int2c();
  if ( !*((_DWORD *)a1 + 2) )
  {
    if ( *((_DWORD *)a1 + 3) < 5u )
    {
      NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(5u, (unsigned int)a2);
      *a1 = JsonInternal::PodVectorBase::Reallocate(*a1, 4LL * NewCapacity);
      *((_DWORD *)a1 + 3) = NewCapacity;
    }
    *((_DWORD *)a1 + 2) = 5;
    v30 = *a1;
    v30[1] &= 0xFF000000;
    *((_BYTE *)v30 + 7) = -1;
    *v30 = 0;
    v30[2] = 3;
    v31 = *a1;
    LODWORD(v30) = *(_DWORD *)*a1;
    v31[4] &= 0xFF000000;
    *((_BYTE *)v31 + 19) = -3;
    v31[3] = (_DWORD)v30;
    *v31 = 3;
  }
  v11 = (char *)*a1;
  if ( *((_BYTE *)*a1 + 4 * *(unsigned int *)(a4 + 8) + 7) < 0xFEu )
    __int2c();
  v12 = a7;
  if ( (unsigned __int64)a5[1] > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( a7 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v13 = *((unsigned int *)a5 + 2);
  v14 = *((unsigned int *)a1 + 2);
  if ( a6 >= 0xFE )
    v12 = 8;
  v15 = 2 * v13;
  v43 = *((_DWORD *)a5 + 2);
  v40 = 2 * v13;
  v16 = v14 + ((unsigned __int64)(2 * v13 + 15) >> 2) + (((unsigned __int64)v12 + 3) >> 2);
  v38 = v14 + ((unsigned __int64)(2 * v13 + 15) >> 2);
  if ( v16 <= (unsigned int)v14 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( *((_DWORD *)a1 + 3) < v16 )
  {
    if ( v16 <= 0xF )
    {
      v33 = 15LL;
    }
    else
    {
      _BitScanReverse(&v32, v16);
      v33 = (unsigned int)((2 << v32) - 1);
      v41 = (2 << v32) - 1;
      if ( 2 << v32 )
      {
LABEL_30:
        dwBytes = 4 * v33;
        ProcessHeap = GetProcessHeap();
        if ( v11 )
          v35 = HeapReAlloc(ProcessHeap, 0, v11, dwBytes);
        else
          v35 = HeapAlloc(ProcessHeap, 0, dwBytes);
        if ( !v35 )
        {
          std::_Xbad_alloc();
          JUMPOUT(0x18001B6BBLL);
        }
        LODWORD(v13) = v43;
        v15 = v40;
        *a1 = v35;
        *((_DWORD *)a1 + 3) = v41;
        goto LABEL_12;
      }
      if ( v16 == -1 )
        std::_Xlength_error("JsonVector - exceeded maximum capacity");
      v33 = 4294967294LL;
    }
    v41 = v33;
    goto LABEL_30;
  }
LABEL_12:
  *((_DWORD *)a1 + 2) = v16;
  v17 = (__int64)*a1 + 4 * v14;
  *(_DWORD *)(v17 + 4) &= 0xFF000000;
  *(_DWORD *)(v17 + 4) |= v13 & 0xFFFFFF;
  *(_BYTE *)(v17 + 7) = a6;
  *(_DWORD *)v17 = 0;
  v18 = *a5;
  v19 = (char *)*a1;
  if ( v11 != *a1 && v11 < v18 && v18 < &v11[4 * v14] )
    v18 += v19 - v11;
  memcpy_0((void *)(v17 + 12), v18, v15);
  if ( a6 >= 0xFE )
  {
    *(_DWORD *)(v17 + 8) = v38;
    v27 = *a1;
    v28 = (__int64)*a1 + 4 * v38;
    v29 = *(_DWORD *)*a1;
    *(_DWORD *)(v28 + 4) &= 0xFF000000;
    *(_BYTE *)(v28 + 7) = -3;
    *(_DWORD *)v28 = v29;
    *v27 = v38;
    goto LABEL_22;
  }
  v20 = Src;
  *(_DWORD *)(v17 + 8) = v12;
  if ( !Src )
  {
LABEL_22:
    v21 = 4 * v14;
    goto LABEL_17;
  }
  v21 = 4 * v14;
  if ( v11 != v19 && v11 < Src && Src < &v11[4 * v14] )
    v20 = &Src[v19 - v11];
  memcpy_0((char *)*a1 + 4 * v38, v20, v12);
LABEL_17:
  v22 = *(unsigned int *)(a4 + 8);
  v23 = *a1;
  if ( a3 )
  {
    v24 = v22 + ((2 * (unsigned __int64)(v23[v22 + 1] & 0xFFFFFF) + 15) >> 2);
    if ( v24 != v23[v22 + 2] )
      goto LABEL_20;
  }
  else
  {
    v24 = v23[v22 + 2];
  }
  v23[v22 + 2] = v14;
LABEL_20:
  DWORD2(v39) = v14;
  *(_QWORD *)&v39 = a1;
  v25 = (char *)*a1 + 4 * v24;
  *(_DWORD *)((char *)*a1 + v21) = *v25;
  result = a2;
  *v25 = v14;
  *a2 = v39;
  return result;
}
