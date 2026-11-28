/*
 * XREFs of ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x18010D460
 * Callers:
 *     ??$_Regex_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@GV?$regex_traits@G@2@V12@@std@@YA_NV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@0PEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@_N@Z @ 0x18010DAE0 (--$_Regex_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V-$.c)
 * Callees:
 *     ??A?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@1@_K@Z @ 0x1800E5054 (--A-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@st.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800F116C (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18010FA38 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18011555C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?resize@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@QEAAX_K@Z @ 0x180117810 (-resize@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_type.c)
 *     ?resize@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEAAX_K@Z @ 0x180117990 (-resize@-$vector@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@.c)
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match<std::allocator<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  unsigned __int64 v4; // rdx
  __int64 v6; // rdx
  __int64 v7; // rax
  _QWORD *v8; // rsi
  int i; // r9d
  _QWORD *v10; // rax
  __int64 v11; // r9
  __int64 v12; // r10
  bool v13; // zf
  __int64 v14; // rdx
  _QWORD *v15; // rax
  __int64 v16; // rax
  _QWORD *v18; // rdx
  _QWORD v19[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 168);
  v4 = *(int *)(a1 + 196);
  *(_QWORD *)(a1 + 152) = v2;
  *(_QWORD *)a1 = v2;
  std::vector<bool>::resize((__int64 *)(a1 + 8), v4);
  std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::resize(
    a1 + 40,
    *(int *)(a1 + 196));
  v6 = *(_QWORD *)(a1 + 176);
  *(_BYTE *)(a1 + 216) = 1;
  *(_DWORD *)(a1 + 220) = 10000000;
  *(_BYTE *)(a1 + 193) = a2 != 0;
  *(_DWORD *)(a1 + 224) = 1000;
  *(_BYTE *)(a1 + 192) = 0;
  if ( !(unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                           a1,
                           v6) )
  {
    if ( *(char *)(a1 + 188) >= 0 )
      return 0;
    v7 = *(_QWORD *)(a1 + 160);
    if ( *(_QWORD *)a1 != v7 || *(_QWORD *)(a1 + 168) == v7 )
      return 0;
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
      a1 + 64,
      a1);
    *(_BYTE *)(a1 + 192) = 1;
  }
  if ( a2 )
  {
    v8 = (_QWORD *)(a2 + 16);
    std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::resize(
      a2 + 16,
      *(unsigned int *)(a1 + 196));
    for ( i = 0; i < *(_DWORD *)(a1 + 196); *(_QWORD *)(*v8 + 8 * v14 + 8) = v16 )
    {
      v10 = std::vector<bool>::operator[]((__int64 *)(a1 + 72), v19, i);
      v13 = ((1 << v10[1]) & *(_DWORD *)*v10) == 0;
      v14 = 3 * v11;
      v15 = (_QWORD *)*v8;
      if ( v13 )
      {
        LOBYTE(v15[3 * v11 + 2]) = 0;
        *(_QWORD *)(*v8 + 24 * v11) = *(_QWORD *)(a1 + 160);
        v16 = *(_QWORD *)(a1 + 160);
      }
      else
      {
        LOBYTE(v15[3 * v11 + 2]) = 1;
        *(_QWORD *)(*v8 + 24 * v11) = *(_QWORD *)(v12 + *(_QWORD *)(a1 + 104));
        v16 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + v12 + 8);
      }
      i = v11 + 1;
    }
    v18 = (_QWORD *)*v8;
    *(_QWORD *)a2 = *(_QWORD *)(a1 + 152);
    *(_BYTE *)(a2 + 56) = 1;
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 152);
    *(_QWORD *)(a2 + 48) = *v18;
    *(_BYTE *)(a2 + 80) = 1;
    *(_QWORD *)(a2 + 64) = v18[1];
    *(_QWORD *)(a2 + 72) = *(_QWORD *)(a1 + 160);
    *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 160);
    *(_QWORD *)(a2 + 96) = *(_QWORD *)(a1 + 160);
    *(_BYTE *)(a2 + 8) = 1;
  }
  return 1;
}
