/*
 * XREFs of ??$_Match@V?$allocator@V?$sub_match@PEBG@std@@@std@@@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAA_NPEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@1@_N@Z @ 0x180116298
 * Callers:
 *     ??$_Regex_search@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@GV?$regex_traits@G@2@PEBG@std@@YA_NPEBG0PEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x180116650 (--$_Regex_search@PEBGV-$allocator@V-$sub_match@PEBG@std@@@std@@GV-$regex_traits@G@2@PEBG@std@@YA.c)
 * Callees:
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18011D670 (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?resize@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@QEAAX_K@Z @ 0x18011F128 (-resize@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEBG@std@@.c)
 *     ?resize@?$vector@V?$sub_match@PEBG@std@@V?$allocator@V?$sub_match@PEBG@std@@@2@@std@@QEAAX_K@Z @ 0x18011F1D0 (-resize@-$vector@V-$sub_match@PEBG@std@@V-$allocator@V-$sub_match@PEBG@std@@@2@@std@@QEAAX_K@Z.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x18011F2D8 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 */

char __fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match<std::allocator<std::sub_match<unsigned short const *>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  char result; // al
  __int64 **v8; // r14
  unsigned int v9; // r9d
  __int64 v10; // r10
  int v11; // eax
  unsigned __int8 v12; // cf
  __int64 v13; // rdx
  __int64 *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // rcx

  if ( a2 )
  {
    *(_BYTE *)(a2 + 8) = 1;
    std::vector<std::sub_match<unsigned short const *>>::resize(a2 + 16, 0LL);
  }
  v4 = *(_QWORD *)(a1 + 168);
  v5 = *(int *)(a1 + 196);
  *(_QWORD *)(a1 + 152) = v4;
  *(_QWORD *)a1 = v4;
  std::vector<bool>::resize(a1 + 8, v5);
  std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::resize(
    a1 + 40,
    *(int *)(a1 + 196));
  v6 = *(_QWORD *)(a1 + 176);
  *(_BYTE *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 220) = 10000000;
  *(_BYTE *)(a1 + 193) = a2 != 0;
  *(_DWORD *)(a1 + 224) = 600;
  *(_BYTE *)(a1 + 192) = 0;
  result = std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match_pat(
             a1,
             v6);
  if ( result )
  {
    if ( a2 )
    {
      v8 = (__int64 **)(a2 + 16);
      std::vector<std::sub_match<unsigned short const *>>::resize(a2 + 16, *(unsigned int *)(a1 + 196));
      v9 = 0;
      if ( *(int *)(a1 + 196) > 0 )
      {
        v10 = 0LL;
        do
        {
          v11 = *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * ((unsigned __int64)(int)v9 >> 5));
          v12 = _bittest(&v11, v9 & 0x1F);
          v13 = 3LL * v9;
          v14 = *v8;
          if ( v12 )
          {
            LOBYTE(v14[3 * v9 + 2]) = 1;
            (*v8)[3 * v9] = *(_QWORD *)(v10 + *(_QWORD *)(a1 + 104));
            v15 = *(_QWORD *)(v10 + *(_QWORD *)(a1 + 104) + 8);
          }
          else
          {
            LOBYTE(v14[3 * v9 + 2]) = 0;
            (*v8)[3 * v9] = *(_QWORD *)(a1 + 160);
            v15 = *(_QWORD *)(a1 + 160);
          }
          ++v9;
          v10 += 16LL;
          (*v8)[v13 + 1] = v15;
        }
        while ( (signed int)v9 < *(_DWORD *)(a1 + 196) );
      }
      *(_QWORD *)a2 = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 152);
      v16 = **v8;
      v17 = *(_QWORD *)(a2 + 40) == v16;
      *(_QWORD *)(a2 + 48) = v16;
      *(_BYTE *)(a2 + 56) = !v17;
      *(_QWORD *)(a2 + 64) = (*v8)[1];
      v18 = *(_QWORD *)(a1 + 160);
      v17 = *(_QWORD *)(a2 + 64) == v18;
      *(_QWORD *)(a2 + 72) = v18;
      *(_BYTE *)(a2 + 80) = !v17;
      *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 96) = *(_QWORD *)(a1 + 160);
    }
    return 1;
  }
  return result;
}
