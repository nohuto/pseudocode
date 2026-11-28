/*
 * XREFs of ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170
 * Callers:
 *     ?LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1800072CC (-LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ?WnfStateChangeCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18001ACB0 (-WnfStateChangeCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WN.c)
 *     ?BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001DB70 (-BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InitializeJsonState@CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K1@Z @ 0x18002D518 (-InitializeJsonState@CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z @ 0x1800311D0 (-OnStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEtwReader@@@Z.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x180031444 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 *     ?LookupMetadataField@UtcJsonEtwReader@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1AEBVJsonConstIterator@@@Z @ 0x180033370 (-LookupMetadataField@UtcJsonEtwReader@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?ParseSingleValue@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800335D4 (-ParseSingleValue@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_.c)
 *     ?ParseNonArray@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800337D0 (-ParseNonArray@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_str.c)
 *     ?Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x180033AB8 (-Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_string@GU-$.c)
 *     ?AddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x18003D0BC (-AddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003D15C (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x18003D980 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x18003E0C0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z @ 0x18003E230 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x180049AB0 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInforma.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x1800597D0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180065570 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ?LogNetworkActivationEvent@PdcNetworkActivation@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800686FC (-LogNetworkActivationEvent@PdcNetworkActivation@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006973C (-Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x1800789EC (-JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_t.c)
 *     ?JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x180078ADC (-JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$.c)
 *     ?OnAddContainer@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBUFieldInfo@JsonEtwReader@@W4JsonType@@@Z @ 0x18007B5B0 (-OnAddContainer@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBUFieldInfo@JsonEtwReader@@W4JsonT.c)
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl@@AEA_KAEAV?$unordered_map@U_GUID@@KUHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@7@@std@@@Z @ 0x18007BC4C (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl.c)
 *     ?AddValueGuid@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18007D07C (-AddValueGuid@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z @ 0x18007D524 (-LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x1800853D4 (-PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ?LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x1800C40C8 (-LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 *     ?SetEventCorrelationVector@CETWTrigger@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DCF8C (-SetEventCorrelationVector@CETWTrigger@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_t.c)
 *     ?AddValueIPv4@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x1800FEEF8 (-AddValueIPv4@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueSystemTime@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x1800FEFCC (-AddValueSystemTime@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueWide@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1800FF090 (-AddValueWide@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?OnAddContainer@JsonEtwReader@@MEAA?AVJsonConstIterator@@AEBUFieldInfo@1@W4JsonType@@@Z @ 0x1800FF130 (-OnAddContainer@JsonEtwReader@@MEAA-AVJsonConstIterator@@AEBUFieldInfo@1@W4JsonType@@@Z.c)
 *     ?OnBeginEvent@JsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z @ 0x1800FF190 (-OnBeginEvent@JsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x180107BEC (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 * Callees:
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18002D4F8 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18003F150 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 *     ?JsonThrowInvalidArgument@@YAXPEBD@Z @ 0x1800DB310 (-JsonThrowInvalidArgument@@YAXPEBD@Z.c)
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
  unsigned int v12; // r14d
  __int64 v13; // rdx
  __int64 v14; // rsi
  size_t v15; // r8
  unsigned int v16; // eax
  __int64 v17; // rdi
  char *v18; // rdx
  char *v19; // r12
  char *v20; // rdx
  __int64 v21; // rdi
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
  unsigned int v32; // edi
  _DWORD *v33; // rax
  unsigned int NewCapacity; // edi
  unsigned int v35; // [rsp+20h] [rbp-58h]
  __int128 v36; // [rsp+28h] [rbp-50h]
  __int64 v37; // [rsp+28h] [rbp-50h]
  unsigned int v38; // [rsp+80h] [rbp+8h]
  unsigned int v40; // [rsp+98h] [rbp+20h]

  if ( *(void ***)a4 != a1 )
    JsonThrowInvalidArgument("JsonBuilder - iterators must be from this container");
  if ( !*((_DWORD *)a1 + 2) )
  {
    if ( *((_DWORD *)a1 + 3) < 5u )
    {
      NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(5u);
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
    JsonThrowInvalidArgument("JsonBuilder - destination must be an array or object");
  v12 = a7;
  if ( (unsigned __int64)a5[1] > 0xFFFFFF )
    JsonThrowLengthError("JsonBuilder - cchName too large");
  if ( a7 > 0xF0000000 )
    JsonThrowLengthError("JsonBuilder - cbValue too large");
  v13 = *((unsigned int *)a5 + 2);
  v14 = *((unsigned int *)a1 + 2);
  if ( a6 >= 0xFE )
    v12 = 8;
  v15 = 2 * v13;
  v38 = *((_DWORD *)a5 + 2);
  v37 = 2 * v13;
  v16 = v14 + ((unsigned __int64)(2 * v13 + 15) >> 2) + (((unsigned __int64)v12 + 3) >> 2);
  v40 = v14 + ((unsigned __int64)(2 * v13 + 15) >> 2);
  v35 = v16;
  if ( v16 <= (unsigned int)v14 )
    JsonThrowLengthError("JsonBuilder - too much data");
  if ( *((_DWORD *)a1 + 3) < v16 )
  {
    v32 = JsonInternal::PodVectorBase::GetNewCapacity(v16);
    v33 = JsonInternal::PodVectorBase::Reallocate(*a1, 4LL * v32);
    LODWORD(v13) = v38;
    v15 = v37;
    *a1 = v33;
    v16 = v35;
    *((_DWORD *)a1 + 3) = v32;
  }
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
    *(_DWORD *)(v17 + 8) = v40;
    v27 = *a1;
    v28 = (__int64)*a1 + 4 * v40;
    v29 = *(_DWORD *)*a1;
    *(_DWORD *)(v28 + 4) &= 0xFF000000;
    *(_BYTE *)(v28 + 7) = -3;
    *(_DWORD *)v28 = v29;
    *v27 = v40;
    goto LABEL_21;
  }
  v20 = Src;
  *(_DWORD *)(v17 + 8) = v12;
  if ( !Src )
  {
LABEL_21:
    v21 = 4 * v14;
    goto LABEL_16;
  }
  v21 = 4 * v14;
  if ( v11 != v19 && v11 < Src && Src < &v11[4 * v14] )
    v20 = &Src[v19 - v11];
  memcpy_0((char *)*a1 + 4 * v40, v20, v12);
LABEL_16:
  v22 = *(unsigned int *)(a4 + 8);
  v23 = *a1;
  if ( a3 )
  {
    v24 = v22 + ((2 * (unsigned __int64)(v23[v22 + 1] & 0xFFFFFF) + 15) >> 2);
    if ( v24 != v23[v22 + 2] )
      goto LABEL_19;
  }
  else
  {
    v24 = v23[v22 + 2];
  }
  v23[v22 + 2] = v14;
LABEL_19:
  v25 = (char *)*a1 + 4 * v24;
  DWORD2(v36) = v14;
  *(_DWORD *)((char *)*a1 + v21) = *v25;
  result = a2;
  *(_QWORD *)&v36 = a1;
  *v25 = v14;
  *a2 = v36;
  return result;
}
