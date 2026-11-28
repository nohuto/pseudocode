/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800450E0
 * Callers:
 *     ?_Tidy@?$vector@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x1800451C0 (-_Tidy@-$vector@V-$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Delete_this@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800417E0 (-_Delete_this@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Tidy@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180044A54 (-_Tidy@-$vector@U-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V-$allocator.c)
 *     ?_Destroy@?$_Ref_count_obj@VCState@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180045DC0 (-_Destroy@-$_Ref_count_obj@VCState@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18004AFA0 (-_Destroy@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CTransition>::_Destroy(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rbx
  void (__fastcall *v5)(__int64); // rsi
  __int64 (__fastcall *v6)(__int64); // rsi
  volatile signed __int32 *v7; // rbx
  void (__fastcall *v8)(volatile signed __int32 *); // rdi

  std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::_Tidy((void **)(a1 + 88), a2);
  v4 = *(_QWORD *)(a1 + 80);
  if ( v4 && _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 8), 0xFFFFFFFF) == 1 )
  {
    v5 = **(void (__fastcall ***)(__int64))v4;
    if ( (char *)v5 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CState>::_Destroy )
      std::_Ref_count_obj<Microsoft::Diagnostics::CState>::_Destroy(v4);
    else
      v5(v4);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 12), 0xFFFFFFFF) == 1 )
    {
      v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL);
      if ( v6 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this )
        std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this(v4);
      else
        v6(v4);
    }
  }
  LOBYTE(v3) = 1;
  std::wstring::_Tidy(a1 + 32, v3, 0LL);
  v7 = *(volatile signed __int32 **)(a1 + 24);
  if ( v7 && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
  {
    v8 = **(void (__fastcall ***)(volatile signed __int32 *))v7;
    if ( (char *)v8 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy(v7);
    else
      v8(v7);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v7);
  }
}
