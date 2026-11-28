/*
 * XREFs of ??$_Match@V?$allocator@V?$sub_match@PEBG@std@@@std@@@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAA_NPEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@1@_N@Z @ 0x1801874BC
 * Callers:
 *     ??$_Regex_search1@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@GV?$regex_traits@G@2@PEBG@std@@YA_NPEBG0PEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x1801878E0 (--$_Regex_search1@PEBGV-$allocator@V-$sub_match@PEBG@std@@@std@@GV-$regex_traits@G@2@PEBG@std@@Y.c)
 *     ??$regex_match@U?$char_traits@G@std@@V?$allocator@G@2@GV?$regex_traits@G@2@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1801ABE1C (--$regex_match@U-$char_traits@G@std@@V-$allocator@G@2@GV-$regex_traits@G@2@@std@@YA_NAEBV-$basic.c)
 * Callees:
 *     std::vector_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t_std::allocator_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t___::_Resize__lambda_2433454525e97063f32f1a2160c4b4ff___ @ 0x180187A3C (std--vector_std--_Tgt_state_t_unsigned_short_const_____ptr64_--_Grp_t_std--allocator_std--_Tgt_s.c)
 *     std::vector_std::sub_match_unsigned_short_const_____ptr64__std::allocator_std::sub_match_unsigned_short_const_____ptr64_____::_Resize__lambda_b1d9522f780816476bc9a173ad4eb7be___ @ 0x180187CA8 (std--vector_std--sub_match_unsigned_short_const_____ptr64__std--allocator_std--sub_match_unsigne.c)
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18018DFA8 (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x18018F328 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 */

char __fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match<std::allocator<std::sub_match<unsigned short const *>>>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  char result; // al
  __int64 **v10; // rsi
  __int64 i; // r9
  int v12; // eax
  unsigned __int8 v13; // cf
  __int64 *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx

  if ( a2 )
  {
    *(_BYTE *)(a2 + 8) = 1;
    std::vector_std::sub_match_unsigned_short_const_____ptr64__std::allocator_std::sub_match_unsigned_short_const_____ptr64_____::_Resize__lambda_b1d9522f780816476bc9a173ad4eb7be___(
      a2 + 16,
      0LL);
  }
  v6 = *(_QWORD *)(a1 + 168);
  v7 = *(unsigned int *)(a1 + 196);
  *(_QWORD *)(a1 + 152) = v6;
  *(_QWORD *)a1 = v6;
  std::vector<bool>::resize(a1 + 8, v7);
  std::vector_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t_std::allocator_std::_Tgt_state_t_unsigned_short_const_____ptr64_::_Grp_t___::_Resize__lambda_2433454525e97063f32f1a2160c4b4ff___(
    a1 + 40,
    *(unsigned int *)(a1 + 196));
  v8 = *(_QWORD *)(a1 + 176);
  *(_BYTE *)(a1 + 216) = a3;
  *(_DWORD *)(a1 + 220) = 10000000;
  *(_BYTE *)(a1 + 193) = a2 != 0;
  *(_DWORD *)(a1 + 224) = 600;
  *(_BYTE *)(a1 + 192) = 0;
  result = std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match_pat(
             a1,
             v8);
  if ( result )
  {
    if ( a2 )
    {
      v10 = (__int64 **)(a2 + 16);
      std::vector_std::sub_match_unsigned_short_const_____ptr64__std::allocator_std::sub_match_unsigned_short_const_____ptr64_____::_Resize__lambda_b1d9522f780816476bc9a173ad4eb7be___(
        a2 + 16,
        *(unsigned int *)(a1 + 196));
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 196); (*v10)[v15 + 1] = v16 )
      {
        v12 = *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * ((unsigned __int64)(unsigned int)i >> 5));
        v13 = _bittest(&v12, i & 0x1F);
        v14 = *v10;
        v15 = 3 * i;
        if ( v13 )
        {
          LOBYTE(v14[3 * i + 2]) = 1;
          (*v10)[3 * i] = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)i);
          v16 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)i + 8);
        }
        else
        {
          LOBYTE(v14[3 * i + 2]) = 0;
          (*v10)[3 * i] = *(_QWORD *)(a1 + 160);
          v16 = *(_QWORD *)(a1 + 160);
        }
        i = (unsigned int)(i + 1);
      }
      *(_QWORD *)a2 = *(_QWORD *)(a1 + 152);
      v17 = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(a2 + 40) = v17;
      v18 = **v10;
      *(_QWORD *)(a2 + 48) = v18;
      *(_BYTE *)(a2 + 56) = v17 != v18;
      v19 = (*v10)[1];
      *(_QWORD *)(a2 + 64) = v19;
      v20 = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 72) = v20;
      *(_BYTE *)(a2 + 80) = v19 != v20;
      *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 96) = *(_QWORD *)(a1 + 160);
    }
    return 1;
  }
  return result;
}
