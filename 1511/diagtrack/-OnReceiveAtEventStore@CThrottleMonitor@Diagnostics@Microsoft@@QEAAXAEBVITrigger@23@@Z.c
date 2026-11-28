/*
 * XREFs of ?OnReceiveAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@@Z @ 0x180040918
 * Callers:
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@@Z @ 0x180040144 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x18000EF4C (-_Tidy@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@st.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Nil@1@@Z @ 0x180040A4C (--$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator.c)
 *     ?GetGuidHash@Utils@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x180040BA8 (-GetGuidHash@Utils@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 *     ?IsProducerInWatchList@CThrottleMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@W4TriggerPersistence@@@Z @ 0x180040BD0 (-IsProducerInWatchList@CThrottleMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@W4TriggerPersist.c)
 *     ?GetPersistence@ITrigger@Diagnostics@Microsoft@@UEBA?AW4TriggerPersistence@@XZ @ 0x180087F00 (-GetPersistence@ITrigger@Diagnostics@Microsoft@@UEBA-AW4TriggerPersistence@@XZ.c)
 *     ?GetProviderId@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x180087F60 (-GetProviderId@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ.c)
 *     ?MoveProducersToWatchlist@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@W4TriggerPersistence@@@Z @ 0x1800C3020 (-MoveProducersToWatchlist@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBV-$set@U_GUID@@ULessGu.c)
 *     ?ProcessProducerInWatchList@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@W4TriggerPersistence@@_K@Z @ 0x1800C31E8 (-ProcessProducerInWatchList@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@W4TriggerPer.c)
 */

void __fastcall Microsoft::Diagnostics::CThrottleMonitor::OnReceiveAtEventStore(
        Microsoft::Diagnostics::CThrottleMonitor *this,
        struct ITrigger *a2)
{
  struct ITriggerVtbl *lpVtbl; // r15
  HRESULT (__stdcall *put_Repetition)(ITrigger *, IRepetitionPattern *); // rdi
  char v6; // al
  char v7; // di
  char *v8; // r14
  ULONG (__stdcall *Release)(ITrigger *); // rbp
  const struct _GUID *ProviderId; // rax
  __int64 v11; // r8
  const struct _GUID *v12; // rbx
  __int64 v13; // r8
  unsigned __int64 v14; // rax
  __int64 v15; // r15
  char *v16; // rbp
  __int64 v17; // r8
  __int64 v18; // r8
  _BYTE v19[40]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v20; // [rsp+68h] [rbp+10h] BYREF

  lpVtbl = a2[3].lpVtbl;
  GetSystemTimeAsFileTime((LPFILETIME)&v20);
  if ( (unsigned __int64)lpVtbl >= 6000000000LL * (v20 / 0x165A0BC00LL - 5) )
  {
    put_Repetition = a2->lpVtbl->put_Repetition;
    if ( (char *)put_Repetition == (char *)Microsoft::Diagnostics::ITrigger::GetPersistence )
      Microsoft::Diagnostics::ITrigger::GetPersistence(a2);
    else
      v6 = ((__int64 (__fastcall *)(struct ITrigger *, unsigned __int64))put_Repetition)(a2, v20 % 0x165A0BC00LL);
    v7 = v6;
    v8 = (char *)this + 2616 * v6 + 64;
    Release = a2->lpVtbl[1].Release;
    if ( (char *)Release == (char *)Microsoft::Diagnostics::CETWTrigger::GetProviderId )
      ProviderId = Microsoft::Diagnostics::CETWTrigger::GetProviderId((Microsoft::Diagnostics::CETWTrigger *)a2);
    else
      ProviderId = (const struct _GUID *)((__int64 (__fastcall *)(struct ITrigger *))Release)(a2);
    LOBYTE(v11) = v7;
    v12 = ProviderId;
    if ( (unsigned __int8)Microsoft::Diagnostics::CThrottleMonitor::IsProducerInWatchList(this, ProviderId, v11) )
    {
      LOBYTE(v13) = v7;
      Microsoft::Diagnostics::CThrottleMonitor::ProcessProducerInWatchList(this, v12, v13, lpVtbl);
    }
    else
    {
      v14 = Microsoft::Diagnostics::Utils::GetGuidHash(v12) & 0x7F;
      v15 = (unsigned int)v14;
      v16 = &v8[16 * v14 + 512];
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Nil>(
        v16,
        v19,
        v17,
        v12,
        byte_180177148);
      if ( ++*(_DWORD *)&v8[4 * v15] > *((_DWORD *)v8 + 640) )
      {
        LOBYTE(v18) = v7;
        Microsoft::Diagnostics::CThrottleMonitor::MoveProducersToWatchlist(this, v16, v18);
        *(_DWORD *)&v8[4 * v15] = 0;
        std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Tidy(v16);
      }
    }
  }
}
