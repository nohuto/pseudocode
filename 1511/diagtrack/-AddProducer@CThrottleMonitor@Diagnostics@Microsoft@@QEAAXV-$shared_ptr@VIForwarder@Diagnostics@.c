/*
 * XREFs of ?AddProducer@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@Z @ 0x180040EF4
 * Callers:
 *     ?AddForwarder@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@Z @ 0x180040DDC (-AddForwarder@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIForwarder@Diagnostics@M.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??A?$map@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@@std@@QEAAAEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@AEBU_GUID@@@Z @ 0x1800285C4 (--A-$map@U_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V-$allocator@.c)
 *     ??4?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180029730 (--4-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800430F8 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULe.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180077000 (-_Destroy@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?GetForwarderHash@CETWForwarder@Diagnostics@Microsoft@@UEBA?AU_GUID@@XZ @ 0x180088070 (-GetForwarderHash@CETWForwarder@Diagnostics@Microsoft@@UEBA-AU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CThrottleMonitor::AddProducer(
        __int64 a1,
        Microsoft::Diagnostics::CETWForwarder **a2)
{
  Microsoft::Diagnostics::CETWForwarder *v4; // rdi
  struct _GUID *(__fastcall *v5)(Microsoft::Diagnostics::CETWForwarder *__hidden, struct _GUID *__return_ptr __struct_ptr); // rsi
  volatile signed __int32 *v6; // rbx
  void (__fastcall *v7)(volatile signed __int32 *); // rdi
  __int64 *v8; // rax
  _BYTE v9[8]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v10; // [rsp+30h] [rbp-38h]
  struct _GUID v11; // [rsp+38h] [rbp-30h] BYREF

  v10 = -2LL;
  v4 = *a2;
  v5 = *(struct _GUID *(__fastcall **)(Microsoft::Diagnostics::CETWForwarder *__hidden, struct _GUID *__return_ptr __struct_ptr))(*(_QWORD *)*a2 + 40LL);
  if ( v5 == Microsoft::Diagnostics::CETWForwarder::GetForwarderHash )
    Microsoft::Diagnostics::CETWForwarder::GetForwarderHash(v4, &v11);
  else
    v5(v4, &v11);
  if ( *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
                    a1 + 5296,
                    v9,
                    &v11) == *(_QWORD *)(a1 + 5296) )
  {
    v8 = (__int64 *)std::map<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::operator[](
                      (_QWORD *)(a1 + 5296),
                      (__int128 *)&v11);
    std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=(v8, (__int64)a2);
  }
  v6 = (volatile signed __int32 *)a2[1];
  if ( v6 && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
  {
    v7 = **(void (__fastcall ***)(volatile signed __int32 *))v6;
    if ( (char *)v7 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy )
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy(v6);
    else
      v7(v6);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v6);
  }
}
