/*
 * XREFs of ??$_Try_emplace@AEBU_GUID@@$$V@?$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@UHashGuid@General@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@9@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800CB128
 * Callers:
 *     ?AddTrigger@CEventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800CA1BC (-AddTrigger@CEventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180171E64 (-ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800CB1E4 (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-$_Hash@V-$_Uma.c)
 */

__int64 __fastcall std::unordered_map<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>>::_Try_emplace<_GUID const &,>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // r11
  _QWORD *v10; // rcx
  _QWORD *i; // rax
  _QWORD *v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  _QWORD *v16; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  v6 = a3;
  v7 = 2LL;
  do
  {
    v5 ^= *v6++;
    --v7;
  }
  while ( v7 );
  v8 = a1[3];
  v9 = 2 * (v5 & a1[6]);
  v10 = (_QWORD *)a1[1];
  for ( i = *(_QWORD **)(v8 + 8 * v9); ; i = (_QWORD *)*i )
  {
    if ( *(_QWORD **)(v8 + 8 * v9) == v10 )
      v12 = (_QWORD *)a1[1];
    else
      v12 = **(_QWORD ***)(v8 + 8 * v9 + 8);
    if ( i == v12 )
    {
      i = (_QWORD *)a1[1];
      goto LABEL_18;
    }
    v13 = i[2] - *a3;
    if ( !v13 )
      v13 = i[3] - a3[1];
    if ( !v13 )
      break;
  }
  v14 = *a3 - i[2];
  if ( *a3 == i[2] )
    v14 = a3[1] - i[3];
  if ( v14 )
    i = (_QWORD *)a1[1];
LABEL_18:
  if ( i == v10 )
  {
    v16 = a3;
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
      a1,
      a2,
      a3,
      &v16);
  }
  else
  {
    *(_QWORD *)a2 = i;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
