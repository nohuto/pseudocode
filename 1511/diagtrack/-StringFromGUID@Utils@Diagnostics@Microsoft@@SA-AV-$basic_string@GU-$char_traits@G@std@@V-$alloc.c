/*
 * XREFs of ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530
 * Callers:
 *     ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x1800130AC (--0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 *     ?StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z @ 0x180029A10 (-StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z.c)
 *     ?StopConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@@Z @ 0x180029C80 (-StopConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@@Z.c)
 *     ?CreateForwarderAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x180029DA8 (-CreateForwarderAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K.c)
 *     ?ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180030314 (-ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJsonVal.c)
 *     ??0CETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KE_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003881C (--0CETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KE_NAEBV-$basic_string@GU-$char_traits@.c)
 *     ?GetProducerId@CETWTrigger@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180045290 (-GetProducerId@CETWTrigger@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAV?$CDynamicConfig@_K@23@@Z @ 0x1800474D0 (-RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECOR.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x180049AB0 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInforma.c)
 *     ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z @ 0x18005CCE0 (--0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180065570 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ?GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180066DA0 (-GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@.c)
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl@@AEA_KAEAV?$unordered_map@U_GUID@@KUHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@7@@std@@@Z @ 0x18007BC4C (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl.c)
 *     ?GetDeviceId@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@23@@Z @ 0x18007F790 (-GetDeviceId@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?ToString@CETWTrigger@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800895F0 (-ToString@CETWTrigger@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BEF64 (-SendReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0GAEBV-$basic_string@GU-$char_.c)
 *     ?CreateTempDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800CDF54 (-CreateTempDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_t.c)
 *     ?ForceEscalationUpload@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800CF08C (-ForceEscalationUpload@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ToString@IAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800D0410 (-ToString@IAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?WriteInFlightScenarioToFile@CInFlightScenario@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x1800D465C (-WriteInFlightScenarioToFile@CInFlightScenario@Diagnostics@Microsoft@@QEAAJPEBG@Z.c)
 *     ?HashStringToGuidString@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D5BA4 (-HashStringToGuidString@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@G.c)
 *     ?SaveCurrentAlternativeTraceToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D83F0 (-SaveCurrentAlternativeTraceToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SaveCurrentAotToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D85D0 (-SaveCurrentAotToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SnapAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@PEBG_KU_GUID@@@Z @ 0x1800D87C0 (-SnapAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@PEBG_KU_GUID@@@Z.c)
 *     ?ToString@CGetWNFStateAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800EE0B0 (-ToString@CGetWNFStateAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?WriteTdhBufferToXML@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK@Z @ 0x1800EE2F8 (-WriteTdhBufferToXML@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK@Z.c)
 *     ?ToString@CStopTraceAction@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800F0CA0 (-ToString@CStopTraceAction@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     JsonRenderGuidImpl_unsigned_short_ @ 0x1800459F0 (JsonRenderGuidImpl_unsigned_short_.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800B6D90 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800B6DA8 (-_Xran@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::StringFromGUID(_QWORD *Src, unsigned __int8 *a2, char a3)
{
  int v6; // eax
  __int64 v7; // rsi
  _WORD *v8; // rdi
  __int64 i; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  _QWORD *v28; // rdi
  __int64 v29; // rax
  __int64 v30; // rcx
  _QWORD *v31; // rax

  v6 = 37;
  if ( a3 )
    v6 = 39;
  v7 = v6;
  Src[3] = 7LL;
  Src[2] = 0LL;
  *(_WORD *)Src = 0;
  if ( v6 == -1LL )
    std::wstring::_Xlen(Src);
  if ( Src[3] < (unsigned __int64)v6 )
    std::wstring::_Copy(Src);
  if ( Src[3] < 8uLL )
    v8 = Src;
  else
    v8 = (_WORD *)*Src;
  for ( i = v7; i; --i )
    *v8++ = 0;
  Src[2] = v7;
  if ( Src[3] < 8uLL )
    v10 = Src;
  else
    v10 = (_QWORD *)*Src;
  *((_WORD *)v10 + v7) = 0;
  if ( a3 )
  {
    if ( Src[3] < 8uLL )
      v11 = Src;
    else
      v11 = (_QWORD *)*Src;
    *(_WORD *)v11 = 123;
    v12 = a2[3];
    *((_WORD *)v11 + 1) = a0123456789abcd[(unsigned __int64)a2[3] >> 4];
    *((_WORD *)v11 + 2) = a0123456789abcd[v12 & 0x8000000F];
    v13 = a2[2];
    *((_WORD *)v11 + 3) = a0123456789abcd[(unsigned __int64)a2[2] >> 4];
    *((_WORD *)v11 + 4) = a0123456789abcd[v13 & 0x8000000F];
    v14 = a2[1];
    *((_WORD *)v11 + 5) = a0123456789abcd[(unsigned __int64)a2[1] >> 4];
    *((_WORD *)v11 + 6) = a0123456789abcd[v14 & 0x8000000F];
    v15 = *a2;
    *((_WORD *)v11 + 7) = a0123456789abcd[(unsigned __int64)*a2 >> 4];
    *((_WORD *)v11 + 8) = a0123456789abcd[v15 & 0x8000000F];
    *((_WORD *)v11 + 9) = 45;
    v16 = a2[5];
    *((_WORD *)v11 + 10) = a0123456789abcd[(unsigned __int64)a2[5] >> 4];
    *((_WORD *)v11 + 11) = a0123456789abcd[v16 & 0x8000000F];
    v17 = a2[4];
    *((_WORD *)v11 + 12) = a0123456789abcd[(unsigned __int64)a2[4] >> 4];
    *((_WORD *)v11 + 13) = a0123456789abcd[v17 & 0x8000000F];
    *((_WORD *)v11 + 14) = 45;
    v18 = a2[7];
    *((_WORD *)v11 + 15) = a0123456789abcd[(unsigned __int64)a2[7] >> 4];
    *((_WORD *)v11 + 16) = a0123456789abcd[v18 & 0x8000000F];
    v19 = a2[6];
    *((_WORD *)v11 + 17) = a0123456789abcd[(unsigned __int64)a2[6] >> 4];
    *((_WORD *)v11 + 18) = a0123456789abcd[v19 & 0x8000000F];
    *((_WORD *)v11 + 19) = 45;
    v20 = a2[8];
    *((_WORD *)v11 + 20) = a0123456789abcd[(unsigned __int64)a2[8] >> 4];
    *((_WORD *)v11 + 21) = a0123456789abcd[v20 & 0x8000000F];
    v21 = a2[9];
    *((_WORD *)v11 + 22) = a0123456789abcd[(unsigned __int64)a2[9] >> 4];
    *((_WORD *)v11 + 23) = a0123456789abcd[v21 & 0x8000000F];
    *((_WORD *)v11 + 24) = 45;
    v22 = a2[10];
    *((_WORD *)v11 + 25) = a0123456789abcd[(unsigned __int64)a2[10] >> 4];
    *((_WORD *)v11 + 26) = a0123456789abcd[v22 & 0x8000000F];
    v23 = a2[11];
    *((_WORD *)v11 + 27) = a0123456789abcd[(unsigned __int64)a2[11] >> 4];
    *((_WORD *)v11 + 28) = a0123456789abcd[v23 & 0x8000000F];
    v24 = a2[12];
    *((_WORD *)v11 + 29) = a0123456789abcd[(unsigned __int64)a2[12] >> 4];
    *((_WORD *)v11 + 30) = a0123456789abcd[v24 & 0x8000000F];
    v25 = a2[13];
    *((_WORD *)v11 + 31) = a0123456789abcd[(unsigned __int64)a2[13] >> 4];
    *((_WORD *)v11 + 32) = a0123456789abcd[v25 & 0x8000000F];
    v26 = a2[14];
    *((_WORD *)v11 + 33) = a0123456789abcd[(unsigned __int64)a2[14] >> 4];
    *((_WORD *)v11 + 34) = a0123456789abcd[v26 & 0x8000000F];
    v27 = a2[15];
    *((_WORD *)v11 + 35) = a0123456789abcd[(unsigned __int64)a2[15] >> 4];
    *((_WORD *)v11 + 36) = a0123456789abcd[v27 & 0x8000000F];
    *(_DWORD *)((char *)v11 + 74) = 125;
  }
  else
  {
    if ( Src[3] < 8uLL )
      v28 = Src;
    else
      v28 = (_QWORD *)*Src;
    JsonRenderGuidImpl_unsigned_short_(a2, v28);
    *((_WORD *)v28 + 36) = 0;
  }
  v29 = Src[2];
  v30 = v29 - 1;
  if ( !v29 )
    std::wstring::_Xran(Src);
  Src[2] = v30;
  if ( Src[3] < 8uLL )
    v31 = Src;
  else
    v31 = (_QWORD *)*Src;
  *((_WORD *)v31 + v30) = 0;
  return Src;
}
