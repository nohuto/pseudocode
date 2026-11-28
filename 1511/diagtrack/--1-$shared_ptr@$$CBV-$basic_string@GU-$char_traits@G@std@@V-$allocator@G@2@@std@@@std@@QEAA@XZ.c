/*
 * XREFs of ??1?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@XZ @ 0x1800B7500
 * Callers:
 *     _std::make_shared_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__unsigned_short_const_____ptr64__::_1_::dtor$1 @ 0x1800905F7 (_std--make_shared_std--basic_string_unsigned_short_std--char_traits_unsigned_short__ea_1800905F7.c)
 *     _std::make_shared_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64__::_1_::dtor$1 @ 0x18009069F (_std--make_shared_std--basic_string_unsigned_short_std--char_traits_unsigned_short__ea_18009069F.c)
 *     _Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::dtor$20 @ 0x1800938B0 (_Microsoft--Diagnostics--CETWConsumer--EtwEventCallback_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::AddRenderTimePartAFields_::_1_::dtor$4 @ 0x1800947A0 (_Microsoft--Diagnostics--IAsimovEvent--AddRenderTimePartAFields_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::QueryUserSidByProcess_::_1_::dtor$1 @ 0x180094CAC (_Microsoft--Diagnostics--CAppIdMetadata--QueryUserSidByProcess_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::QueryRunningSessionUserSid_::_1_::dtor$0 @ 0x180097E5E (_Microsoft--Diagnostics--CAppIdMetadata--QueryRunningSessionUserSid_--_1_--dtor$0.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Destroy@?$_Ref_count@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180045D30 (-_Destroy@-$_Ref_count@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@E.c)
 *     ?_Destroy@?$_Ref_count_obj@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180076EB0 (-_Destroy@-$_Ref_count_obj@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@E.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::shared_ptr<std::wstring const>::~shared_ptr<std::wstring const>(__int64 a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 (__fastcall *v2)(__int64); // rdi

  v1 = *(volatile signed __int32 **)(a1 + 8);
  if ( v1 && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    v2 = **(__int64 (__fastcall ***)(__int64))v1;
    if ( v2 == std::_Ref_count<std::wstring const>::_Destroy )
    {
      std::_Ref_count<std::wstring const>::_Destroy((__int64)v1);
    }
    else if ( v2 == std::_Ref_count_obj<std::wstring>::_Destroy )
    {
      std::_Ref_count_obj<std::wstring>::_Destroy((__int64)v1);
    }
    else
    {
      v2((__int64)v1);
    }
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v1);
  }
}
