/*
 * XREFs of ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x180067CD8
 * Callers:
 *     ?_MoveLanguageOnUserLanguageList@CLanguagesHubData@@AEAAJHH@Z @ 0x1800385CC (-_MoveLanguageOnUserLanguageList@CLanguagesHubData@@AEAAJHH@Z.c)
 *     ??$_Rotate@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_JV12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00PEA_J0@Z @ 0x180053070 (--$_Rotate@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_JV12@@std@@YAXPEAV-.c)
 *     std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801CDB4C (std--_Med3_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 *     ??$_Rotate@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@_JU12@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@0@00PEA_J0@Z @ 0x1801CE340 (--$_Rotate@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialContr.c)
 *     std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801CEEFC (std--_Unguarded_partition_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s.c)
 *     ?swap@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAAXAEAU12@@Z @ 0x1801DAC10 (-swap@-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppL.c)
 *     ?swap@RadialControllerActionsCache@Input@Data@Windows@@QEAAXAEAU1234@@Z @ 0x1801DACC4 (-swap@RadialControllerActionsCache@Input@Data@Windows@@QEAAXAEAU1234@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18001620C (memcpy_0.c)
 */

__int64 __fastcall std::wstring::_Swap_bx(char *Src, __int64 *a2)
{
  __int64 *v3; // rbx
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rdx
  signed __int64 v9; // rdi
  __int16 v10; // cx
  __int64 v11; // rsi

  v3 = (__int64 *)Src;
  if ( *((_QWORD *)Src + 3) < 8uLL )
  {
    if ( (unsigned __int64)a2[3] >= 8 )
    {
      v11 = *a2;
      if ( *((_QWORD *)Src + 2) != -1LL )
        result = (__int64)memcpy_0(a2, Src, 2 * (*((_QWORD *)Src + 2) + 1LL));
      *v3 = v11;
    }
    else if ( Src != (char *)a2 )
    {
      result = (__int64)(Src + 16);
      v7 = 0LL;
      v8 = Src + 16 >= Src ? 8 : 0;
      if ( Src <= Src + 16 )
      {
        v9 = (char *)a2 - Src;
        do
        {
          result = *(unsigned __int16 *)((char *)v3 + v9);
          ++v7;
          v10 = *(_WORD *)v3;
          *(_WORD *)v3 = result;
          *(_WORD *)((char *)v3 + v9) = v10;
          v3 = (__int64 *)((char *)v3 + 2);
        }
        while ( v7 != v8 );
      }
    }
  }
  else if ( (unsigned __int64)a2[3] < 8 )
  {
    v6 = *(_QWORD *)Src;
    if ( a2[2] != -1 )
      result = (__int64)memcpy_0(Src, a2, 2 * (a2[2] + 1));
    *a2 = v6;
  }
  else
  {
    result = *a2;
    v5 = *(_QWORD *)Src;
    *(_QWORD *)Src = *a2;
    *a2 = v5;
  }
  return result;
}
