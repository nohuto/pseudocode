/*
 * XREFs of ??$destroy@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$_Wrap_alloc@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAAXPEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x1800057DC
 * Callers:
 *     ?_Destroy@?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@0@Z @ 0x1800056A4 (-_Destroy@-$vector@V-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     _std::_Uninit_move_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_______ptr64_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_______ptr64_std::allocator_std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_____std::shared_ptr_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_____::_1_::catch$0 @ 0x180053E68 (_std--_Uninit_move_std--shared_ptr_std--basic_string_unsigned_short_std--char_traits_unsigned_sh.c)
 * Callees:
 *     ?_Destroy@?$_Ref_count_obj@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@EEAAXXZ @ 0x180005E00 (-_Destroy@-$_Ref_count_obj@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@E.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Wrap_alloc<std::allocator<std::shared_ptr<std::wstring const>>>::destroy<std::shared_ptr<std::wstring const>>(
        __int64 a1,
        __int64 a2)
{
  volatile signed __int32 *v2; // rbx
  void (__fastcall *v3)(volatile signed __int32 *); // rax

  v2 = *(volatile signed __int32 **)(a2 + 8);
  if ( v2 && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    v3 = **(void (__fastcall ***)(volatile signed __int32 *))v2;
    if ( (char *)v3 == (char *)std::_Ref_count_obj<std::wstring>::_Destroy )
      std::_Ref_count_obj<std::wstring>::_Destroy(v2);
    else
      v3(v2);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v2);
  }
}
