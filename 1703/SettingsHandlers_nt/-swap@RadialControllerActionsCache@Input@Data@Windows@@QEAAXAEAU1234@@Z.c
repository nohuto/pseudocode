/*
 * XREFs of ?swap@RadialControllerActionsCache@Input@Data@Windows@@QEAAXAEAU1234@@Z @ 0x18021D708
 * Callers:
 *     std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x18020EA8C (std--_Med3_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 *     ??$_Rotate@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@_JU12@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@0@00PEA_J0@Z @ 0x18020F210 (--$_Rotate@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialContr.c)
 *     std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x180210238 (std--_Unguarded_partition_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x18006E544 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 */

void __fastcall Windows::Data::Input::RadialControllerActionsCache::swap(
        Windows::Data::Input::RadialControllerActionsCache *this,
        struct Windows::Data::Input::RadialControllerActionsCache *a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 *v8; // rdi
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx

  if ( this != a2 )
  {
    std::wstring::_Swap_bx((char *)this, (__int64 *)a2);
    v4 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
    *((_QWORD *)a2 + 2) = v4;
    v5 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
    *((_QWORD *)a2 + 3) = v5;
  }
  if ( (char *)this + 32 != (char *)a2 + 32 )
  {
    std::wstring::_Swap_bx((char *)this + 32, (__int64 *)a2 + 4);
    v6 = *((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
    *((_QWORD *)a2 + 6) = v6;
    v7 = *((_QWORD *)this + 7);
    *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
    *((_QWORD *)a2 + 7) = v7;
  }
  v8 = (__int64 *)((char *)a2 + 64);
  v9 = (__int64 *)((char *)this + 64);
  if ( v9 != v8 )
  {
    std::wstring::_Swap_bx((char *)v9, v8);
    v10 = v9[2];
    v9[2] = v8[2];
    v8[2] = v10;
    v11 = v9[3];
    v9[3] = v8[3];
    v8[3] = v11;
  }
}
