/*
 * XREFs of ??$destroy@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$_Wrap_alloc@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAAXPEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x180082754
 * Callers:
 *     ?_Destroy@?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@0@Z @ 0x18008271C (-_Destroy@-$vector@V-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     _std::_Uninit_move_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_______ptr64_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_______ptr64_std::allocator_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_____std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_____::_1_::catch$0 @ 0x180090BB3 (_std--_Uninit_move_std--shared_ptr_std--basic_string_unsigned_short_std--char_traits_unsigned_sh.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Destroy@?$_Ref_count@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180045D30 (-_Destroy@-$_Ref_count@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@E.c)
 *     ?_Destroy@?$_Ref_count_obj@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180076EB0 (-_Destroy@-$_Ref_count_obj@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@E.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Wrap_alloc<std::allocator<std::shared_ptr<std::wstring const>>>::destroy<std::shared_ptr<std::wstring const>>(
        __int64 a1,
        __int64 a2)
{
  volatile signed __int32 *v2; // rbx
  __int64 (__fastcall *v3)(__int64); // rdi

  v2 = *(volatile signed __int32 **)(a2 + 8);
  if ( v2 && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    v3 = **(__int64 (__fastcall ***)(__int64))v2;
    if ( v3 == std::_Ref_count<std::wstring const>::_Destroy )
    {
      std::_Ref_count<std::wstring const>::_Destroy((__int64)v2);
    }
    else if ( v3 == std::_Ref_count_obj<std::wstring>::_Destroy )
    {
      std::_Ref_count_obj<std::wstring>::_Destroy((__int64)v2);
    }
    else
    {
      v3((__int64)v2);
    }
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v2);
  }
}
