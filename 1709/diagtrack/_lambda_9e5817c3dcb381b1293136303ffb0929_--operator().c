/*
 * XREFs of _lambda_9e5817c3dcb381b1293136303ffb0929_::operator() @ 0x18016EC68
 * Callers:
 *     std::_Func_impl__lambda_9e5817c3dcb381b1293136303ffb0929__std::allocator_int__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_::_Do_call @ 0x18016FBE0 (std--_Func_impl__lambda_9e5817c3dcb381b1293136303ffb0929__std--allocator_int__bool__ea_18016FBE0.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800307E4 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180140190 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMin.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_9e5817c3dcb381b1293136303ffb0929_::operator()(__int64 **a1, __int64 *a2)
{
  __int64 *v2; // rdi
  __int64 *v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rbx
  _QWORD v8[2]; // [rsp+20h] [rbp-58h] BYREF
  char v9[32]; // [rsp+30h] [rbp-48h] BYREF

  v8[1] = -2LL;
  v2 = a2;
  v4 = *a1;
  v5 = **a1;
  if ( *std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::find(
          *a1,
          v8,
          a2) == v5 )
  {
    v6 = v4[2];
    if ( *std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>>,0>>::find(
            v4 + 2,
            v8,
            v2) == v6 )
    {
      if ( (unsigned __int64)v2[3] >= 8 )
        v2 = (__int64 *)*v2;
      std::wstring::wstring(v9, v2);
      std::vector<std::wstring>::emplace_back<std::wstring>(a1[1], (__int64)v9);
      std::wstring::_Tidy_deallocate((__int64)v9);
    }
  }
  return 1;
}
