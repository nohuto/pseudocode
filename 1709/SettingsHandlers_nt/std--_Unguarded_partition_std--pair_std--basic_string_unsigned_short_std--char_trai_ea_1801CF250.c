/*
 * XREFs of std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64__lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801CF250
 * Callers:
 *     std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64___int64__lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801CE588 (std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_sho_ea_1801CE588.c)
 * Callees:
 *     std::_Median_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64__lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801CDD80 (std--_Median_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s_ea_1801CDD80.c)
 *     _lambda_28566dbc19d193539d2faaeb3452d97d_::operator() @ 0x1801D3640 (_lambda_28566dbc19d193539d2faaeb3452d97d_--operator().c)
 *     ?swap@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAAXAEAU12@@Z @ 0x1801DAC10 (-swap@-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppL.c)
 */

unsigned __int64 *__fastcall std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64__lambda_28566dbc19d193539d2faaeb3452d97d___(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rbx
  __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  bool v15; // zf
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  unsigned __int64 *result; // rax

  v6 = (__int64)((unsigned __int128)((__int64)(a3 - a2) * (__int128)0x7878787878787879LL) >> 64) >> 7;
  v7 = a2 + 136 * ((v6 >> 63) + v6);
  std::_Median_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64__lambda_28566dbc19d193539d2faaeb3452d97d___(
    a2,
    v7,
    a3 - 136);
  v9 = v7 + 136;
  if ( a2 < v7 )
  {
    do
    {
      v10 = v7 - 136;
      if ( (unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v8, v7 - 136, v7) )
        break;
      if ( (unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v8, v7, v7 - 136) )
        break;
      v7 -= 136LL;
    }
    while ( a2 < v10 );
  }
  while ( v9 < a3
       && !(unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v8, v9, v7)
       && !(unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v8, v7, v9) )
    v9 += 136LL;
  v11 = v9;
  v12 = v7;
  while ( 1 )
  {
    while ( v11 < a3 )
    {
      if ( (unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v8, v7, v11) )
        goto LABEL_15;
      if ( (unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v8, v11, v7) )
        break;
      v13 = v9;
      v14 = v11;
      v9 += 136LL;
LABEL_14:
      std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::swap(v13, v14);
LABEL_15:
      v11 += 136LL;
    }
    v15 = v12 == a2;
    if ( v12 > a2 )
    {
      v16 = v12 - 136;
      do
      {
        if ( !(unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v8, v16, v7) )
        {
          if ( (unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v8, v7, v16) )
            break;
          v7 -= 136LL;
          std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::swap(v7, v16);
        }
        v12 -= 136LL;
        v16 -= 136LL;
      }
      while ( a2 < v12 );
      v15 = v12 == a2;
    }
    if ( v15 )
      break;
    v12 -= 136LL;
    if ( v11 != a3 )
    {
      v14 = v12;
      v13 = v11;
      goto LABEL_14;
    }
    v7 -= 136LL;
    if ( v12 != v7 )
      std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::swap(v12, v7);
    v9 -= 136LL;
    v17 = v7;
    v18 = v9;
LABEL_33:
    std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::swap(v17, v18);
  }
  if ( v11 != a3 )
  {
    if ( v9 != v11 )
      std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::swap(v7, v9);
    v17 = v7;
    v9 += 136LL;
    v7 += 136LL;
    v18 = v11;
    v11 += 136LL;
    goto LABEL_33;
  }
  result = a1;
  *a1 = v7;
  a1[1] = v9;
  return result;
}
