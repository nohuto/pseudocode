/*
 * XREFs of ?AddTrigger@CEventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800CA1BC
 * Callers:
 *     ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134 (-EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?GetNumRateAboveThreshold@CEventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ @ 0x18001B13C (-GetNumRateAboveThreshold@CEventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?AddProviderToSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x1800CA008 (-AddProviderToSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z.c)
 *     ?Clear@?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800CA47C (-Clear@-$ModeEstimator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostic.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CA540 (-Input@-$ModeEstimator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostic.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@UHashGuid@General@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@9@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800CB128 (--$_Try_emplace@AEBU_GUID@@$$V@-$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microso.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800CB274 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 */

void __fastcall Microsoft::Diagnostics::CEventRateMonitor::AddTrigger(
        Microsoft::Diagnostics::CEventRateMonitor *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  ULONGLONG TickCount64; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // rax
  __int64 v8; // rdx
  _QWORD *v9; // r8
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r10
  _QWORD *i; // rax
  _QWORD *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  bool v19; // bl
  __int64 v20; // rax
  __int64 v21; // r15
  void **v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  const struct _GUID *v25; // rax
  char v26; // bl
  bool v27; // si
  _QWORD *j; // rbx
  _QWORD v29[4]; // [rsp+20h] [rbp-58h] BYREF

  TickCount64 = GetTickCount64();
  v5 = (_QWORD *)*((_QWORD *)this + 16);
  v6 = TickCount64;
  v7 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 160LL))(a2);
  v8 = 0LL;
  v9 = (_QWORD *)v7;
  v10 = (_QWORD *)v7;
  v11 = 2LL;
  do
  {
    v8 ^= *v10++;
    --v11;
  }
  while ( v11 );
  v12 = *((_QWORD *)this + 18);
  v13 = v8 & *((_QWORD *)this + 21);
  v14 = 2 * v13;
  for ( i = *(_QWORD **)(v12 + 16 * v13); ; i = (_QWORD *)*i )
  {
    if ( *(_QWORD *)(v12 + 8 * v14) == *((_QWORD *)this + 16) )
      v16 = (_QWORD *)*((_QWORD *)this + 16);
    else
      v16 = **(_QWORD ***)(v12 + 8 * v14 + 8);
    if ( i == v16 )
    {
      i = (_QWORD *)*((_QWORD *)this + 16);
      goto LABEL_18;
    }
    v17 = i[2] - *v9;
    if ( !v17 )
      v17 = i[3] - v9[1];
    if ( !v17 )
      break;
  }
  v18 = *v9 - i[2];
  if ( *v9 == i[2] )
    v18 = v9[1] - i[3];
  if ( v18 )
    i = (_QWORD *)*((_QWORD *)this + 16);
LABEL_18:
  v19 = i != v5;
  v20 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 160LL))(a2);
  std::unordered_map<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>>::_Try_emplace<_GUID const &,>(
    (char *)this + 120,
    v29,
    v20);
  v21 = v29[0];
  if ( !v19 )
  {
    v22 = (void **)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 184LL))(a2);
    std::wstring::operator=((void **)(v21 + 32), v22);
    v23 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 176LL))(a2);
    *(_BYTE *)(v21 + 64) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 32LL))(v23);
  }
  *(_QWORD *)(v21 + 112) = v6;
  v24 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _QWORD *))(*(_QWORD *)a2 + 208LL))(
          a2,
          v29);
  Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input(v21 + 72, v24);
  std::wstring::_Tidy_deallocate_only((__int64)v29);
  v25 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 160LL))(a2);
  v26 = Microsoft::Diagnostics::CEventRateMonitor::AddProviderToSlidingWindow(this, v25, v6);
  v27 = (unsigned int)Microsoft::Diagnostics::CEventRateMonitor::GetNumRateAboveThreshold(this) != 0;
  if ( v26 && (unsigned __int64)(v6 - *((_QWORD *)this + 23)) >= 0x1388 )
  {
    j = (_QWORD *)*((_QWORD *)this + 16);
LABEL_23:
    for ( j = (_QWORD *)*j;
          j != *((_QWORD **)this + 16);
          j = *(_QWORD **)std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::erase(
                            (char *)this + 120,
                            v29,
                            j) )
    {
      if ( (unsigned __int64)(v6 - j[14]) < 0x1388 )
      {
        if ( !v27 )
          Microsoft::Diagnostics::ModeEstimator<std::wstring>::Clear(j + 9);
        goto LABEL_23;
      }
    }
    *((_QWORD *)this + 23) = v6;
  }
}
