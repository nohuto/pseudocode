/*
 * XREFs of _lambda_d4f1307171e0f42257e84a65db16d004_::operator() @ 0x18014DC00
 * Callers:
 *     std::_Func_impl__lambda_d4f1307171e0f42257e84a65db16d004__std::allocator_int__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_::_Do_call @ 0x18014FAF0 (std--_Func_impl__lambda_d4f1307171e0f42257e84a65db16d004__std--allocator_int__bool__ea_18014FAF0.c)
 * Callees:
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180014A28 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18004742C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_d4f1307171e0f42257e84a65db16d004_::operator()(unsigned int **a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  const void *Src[4]; // [rsp+28h] [rbp-30h] BYREF

  v2 = a2;
  if ( std::wstring::find(a2, (__int64)(&Microsoft::Diagnostics::CTraceSlot::k_traceSlotWprNames)[**a1], 0) != -1 )
  {
    if ( v2[3] >= 8uLL )
      v2 = (_QWORD *)*v2;
    std::wstring::wstring(Src, v2);
    std::vector<std::wstring>::emplace_back<std::wstring>(a1[1], (__int64)Src);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
  }
  return 1;
}
