/*
 * XREFs of ?shrink_to_fit@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18007F864
 * Callers:
 *     ?message@_System_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x18007F710 (-message@_System_error_category@std@@UEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180021F68 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?_Swap_bx@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEAV12@@Z @ 0x18007F418 (-_Swap_bx@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXAEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::string::shrink_to_fit(unsigned __int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  char *v4[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h]
  __int64 v6; // [rsp+40h] [rbp-18h]

  if ( (*(_QWORD *)(a1 + 16) | 0xFuLL) < *(_QWORD *)(a1 + 24) )
  {
    std::string::string((__int64)v4, (const void **)a1);
    if ( (char **)a1 != v4 )
    {
      std::string::_Swap_bx(a1, v4);
      v2 = *(_QWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 16) = v5;
      v5 = v2;
      v3 = *(_QWORD *)(a1 + 24);
      *(_QWORD *)(a1 + 24) = v6;
      v6 = v3;
    }
    std::string::_Tidy(v4, 1, 0LL);
  }
}
