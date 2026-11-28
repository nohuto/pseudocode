/*
 * XREFs of ?MoveProducersToWatchlist@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@W4TriggerPersistence@@@Z @ 0x1800C3020
 * Callers:
 *     ?OnReceiveAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@@Z @ 0x180040918 (-OnReceiveAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180077000 (-_Destroy@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ??$_Buynode@AEBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@AEBU_GUID@@$$QEAV?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800C2698 (--$_Buynode@AEBU_GUID@@V-$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U-$d.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@@Z @ 0x1800C2A0C (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@V-$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnosti.c)
 *     ??$make_unique@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x1800C2CC0 (--$make_unique@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_p.c)
 *     ?GetProducerFromGuid@CThrottleMonitor@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800C2E24 (-GetProducerFromGuid@CThrottleMonitor@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIForwarder@Dia.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall Microsoft::Diagnostics::CThrottleMonitor::MoveProducersToWatchlist(
        __int64 a1,
        __int64 ***a2,
        char a3)
{
  int v4; // r12d
  __int64 v5; // r15
  __int64 **v6; // rdi
  __int64 *v7; // rbx
  __int64 *v8; // rax
  __int64 v9; // rax
  __int64 v10; // r8
  std::_Ref_count_base *v11; // rsi
  void *(__fastcall *v12)(__int64); // rbp
  __int64 *v13; // rax
  __int64 *i; // rax
  unsigned __int64 result; // rax
  int v16; // [rsp+28h] [rbp-80h]
  int v17; // [rsp+40h] [rbp-68h]
  __int64 v18; // [rsp+58h] [rbp-50h] BYREF
  std::_Ref_count_base *v19; // [rsp+60h] [rbp-48h]
  _BYTE v20[24]; // [rsp+68h] [rbp-40h] BYREF
  void *v21; // [rsp+B0h] [rbp+8h] BYREF

  v4 = a3;
  v5 = 2616LL * a3;
  v6 = *a2;
  v7 = **a2;
  while ( v7 != (__int64 *)v6 )
  {
    Microsoft::Diagnostics::CThrottleMonitor::GetProducerFromGuid(a1, &v18, (char *)v7 + 28);
    if ( v18 )
    {
      v8 = nstd::make_unique<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval,>(&v21);
      v9 = std::_Tree_buy<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>>>::_Buynode<_GUID const &,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>>(
             v5 + a1 + 2632,
             (__int64 *)((char *)v7 + 28),
             v8);
      std::_Tree<std::_Tmap_traits<_GUID,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>,LessGuid,std::allocator<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>>>,0>>::_Insert_nohint<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>> &,std::_Tree_node<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>>,void *> *>(
        (__int64 *)(v5 + a1 + 2632),
        (__int64)v20,
        v10,
        (const void *)(v9 + 32),
        v9);
      if ( v21 )
        operator delete(v21);
    }
    if ( v19 && _InterlockedExchangeAdd((volatile signed __int32 *)v19 + 2, 0xFFFFFFFF) == 1 )
    {
      v11 = v19;
      v12 = **(void *(__fastcall ***)(__int64))v19;
      if ( v12 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy )
        std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy((__int64)v19);
      else
        v12((__int64)v19);
      std::_Ref_count_base::_Decwref(v11);
    }
    if ( !*((_BYTE *)v7 + 25) )
    {
      v13 = (__int64 *)v7[2];
      if ( *((_BYTE *)v13 + 25) )
      {
        for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v7 = i;
        v7 = i;
      }
      else
      {
        do
        {
          v7 = v13;
          v13 = (__int64 *)*v13;
        }
        while ( !*((_BYTE *)v13 + 25) );
      }
    }
  }
  result = *(_QWORD *)(v5 + a1 + 2640);
  if ( result > 0x64 )
  {
    v17 = v4;
    v16 = 1;
    return Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
             (unsigned __int8 *)&GUID_NULL,
             (unsigned __int8 *)&GUID_NULL,
             0x32u,
             2000,
             0LL,
             v16,
             L"Watchlist size too large. Size: %d, Persistence: %d",
             result,
             v17);
  }
  return result;
}
