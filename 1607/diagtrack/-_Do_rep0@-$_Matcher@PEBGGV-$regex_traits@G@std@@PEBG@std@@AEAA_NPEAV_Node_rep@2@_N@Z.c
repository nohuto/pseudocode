/*
 * XREFs of ?_Do_rep0@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x18011C964
 * Callers:
 *     ?_Do_rep@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x18011CB08 (-_Do_rep@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_NH@Z.c)
 * Callees:
 *     ??0?$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z @ 0x180117BA4 (--0-$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180117FB0 (--1-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ??4?$vector@IV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18011816C (--4-$vector@IV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18011D670 (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ??4?$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z @ 0x180140F8C (--4-$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Do_rep0(
        __int64 a1,
        __int64 a2,
        char a3)
{
  char v6; // bl
  int v7; // esi
  __int64 v8; // r14
  char v9; // r14
  __int64 v10; // r12
  int v11; // eax
  __int64 v12; // r15
  _BYTE *v13; // rdx
  _BYTE v15[8]; // [rsp+30h] [rbp-A8h] BYREF
  char *v16[7]; // [rsp+38h] [rbp-A0h] BYREF
  _BYTE v17[64]; // [rsp+70h] [rbp-68h] BYREF

  v6 = 0;
  v7 = 0;
  std::_Tgt_state_t<unsigned short const *>::_Tgt_state_t<unsigned short const *>((__int64)v15, a1);
  if ( *(int *)(a2 + 32) <= 0 )
  {
LABEL_8:
    std::_Tgt_state_t<unsigned short const *>::_Tgt_state_t<unsigned short const *>((__int64)v17, a1);
    v9 = 0;
    v10 = *(_QWORD *)a1;
    if ( !(unsigned __int8)std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match_pat(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
      goto LABEL_11;
    if ( a3 )
    {
      std::_Tgt_state_t<unsigned short const *>::operator=(v17, a1);
      v9 = 1;
LABEL_11:
      while ( 1 )
      {
        if ( *(_DWORD *)(a2 + 36) != -1 )
        {
          v11 = v7++;
          if ( v11 >= *(_DWORD *)(a2 + 36) )
            break;
        }
        *(_QWORD *)a1 = v10;
        *(char **)(a1 + 32) = v16[3];
        std::vector<unsigned int>::operator=(a1 + 8, v16);
        if ( !(unsigned __int8)std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match_pat(
                                 a1,
                                 *(_QWORD *)(a2 + 16)) )
          break;
        v12 = *(_QWORD *)a1;
        if ( (unsigned __int8)std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match_pat(
                                a1,
                                *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
        {
          if ( !a3 )
            goto LABEL_19;
          std::_Tgt_state_t<unsigned short const *>::operator=(v17, a1);
          v9 = 1;
        }
        if ( v10 == v12 )
          break;
        v10 = v12;
      }
      v13 = v17;
      if ( !v9 )
        v13 = v15;
      std::_Tgt_state_t<unsigned short const *>::operator=(a1, v13);
      v6 = v9;
    }
    else
    {
LABEL_19:
      v6 = 1;
    }
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>((__int64)v17);
  }
  else
  {
    while ( 1 )
    {
      v8 = *(_QWORD *)a1;
      if ( !(unsigned __int8)std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match_pat(
                               a1,
                               *(_QWORD *)(a2 + 16)) )
        break;
      if ( v8 == *(_QWORD *)a1 )
        v7 = *(_DWORD *)(a2 + 32) - 1;
      if ( ++v7 >= *(_DWORD *)(a2 + 32) )
        goto LABEL_8;
    }
    std::_Tgt_state_t<unsigned short const *>::operator=(a1, v15);
  }
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>((__int64)v15);
  return v6;
}
