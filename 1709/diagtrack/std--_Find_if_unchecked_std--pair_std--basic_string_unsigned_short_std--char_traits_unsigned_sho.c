/*
 * XREFs of std::_Find_if_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_6d1416d72f648307850c51280adf0374___ @ 0x180130DB4
 * Callers:
 *     ?Input@?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180131704 (-Input@-$ModeEstimator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostic.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18004A82C (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

__int64 __fastcall std::_Find_if_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_6d1416d72f648307850c51280adf0374___(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 i; // rbx
  __int64 v6; // r9
  unsigned __int16 *v7; // r8
  _QWORD *v8; // rcx
  __int64 v9; // r9
  int v10; // r11d
  bool v11; // di
  _QWORD v13[4]; // [rsp+20h] [rbp-38h] BYREF
  int v14; // [rsp+40h] [rbp-18h]

  for ( i = a1; i != a2; i += 40LL )
  {
    std::wstring::wstring((__int64)v13);
    v6 = *a3;
    v7 = (unsigned __int16 *)v6;
    v14 = *(_DWORD *)(i + 32);
    if ( *(_QWORD *)(v6 + 24) >= 8uLL )
      v7 = *(unsigned __int16 **)v6;
    v8 = v13;
    v9 = *(_QWORD *)(v6 + 16);
    if ( v13[3] >= 8uLL )
      v8 = (_QWORD *)v13[0];
    v11 = std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v8, v13[2], v7, v9) && v10;
    std::wstring::_Tidy_deallocate((__int64)v13);
    if ( v11 )
      break;
  }
  return i;
}
