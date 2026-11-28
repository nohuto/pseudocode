/*
 * XREFs of ?_Do_rep@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x18011CB08
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18011D670 (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??0?$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z @ 0x180117BA4 (--0-$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180117FB0 (--1-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ?_Do_rep0@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x18011C964 (-_Do_rep0@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_N@Z.c)
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18011D670 (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ??4?$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z @ 0x180140F8C (--4-$_Tgt_state_t@PEBG@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Do_rep(
        _QWORD *a1,
        __int64 a2,
        char a3,
        int a4)
{
  char matched; // si
  __int64 v10; // r14
  int v11; // ecx
  _QWORD *v12; // r13
  __int64 v13; // rax
  bool v14; // r15
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  _QWORD v17[2]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v18[64]; // [rsp+30h] [rbp-68h] BYREF
  int v19; // [rsp+A8h] [rbp+10h]

  v17[1] = -2LL;
  if ( *(_DWORD *)(a2 + 52) == 1 )
    return std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Do_rep0(
             (__int64)a1,
             a2,
             a3);
  matched = 0;
  std::_Tgt_state_t<unsigned short const *>::_Tgt_state_t<unsigned short const *>((__int64)v18, (__int64)a1);
  v10 = a1[16] + 16LL * *(unsigned int *)(a2 + 48);
  v11 = *(_DWORD *)v10;
  v19 = *(_DWORD *)v10;
  v12 = *(_QWORD **)(v10 + 8);
  v13 = *a1;
  v17[0] = *a1;
  v14 = !a4 || *v12 != v13;
  if ( *(int *)(a2 + 36) < 0 || *(_DWORD *)(a2 + 36) > a4 )
  {
    if ( a4 < *(_DWORD *)(a2 + 32) )
    {
      v15 = a1;
      if ( v14 )
      {
        *(_DWORD *)v10 = a4 + 1;
        *(_QWORD *)(v10 + 8) = v17;
        v16 = *(_QWORD *)(a2 + 16);
        goto LABEL_23;
      }
      goto LABEL_22;
    }
    if ( !a3 )
    {
      matched = std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match_pat(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL));
      if ( matched )
        goto LABEL_25;
      if ( v14 )
      {
        std::_Tgt_state_t<unsigned short const *>::operator=(a1, v18);
        *(_DWORD *)v10 = a4 + 1;
        *(_QWORD *)(v10 + 8) = v17;
        v16 = *(_QWORD *)(a2 + 16);
        v15 = a1;
        goto LABEL_23;
      }
LABEL_24:
      std::_Tgt_state_t<unsigned short const *>::operator=(a1, v18);
      goto LABEL_25;
    }
    if ( v14 )
    {
      *(_DWORD *)v10 = a4 + 1;
      *(_QWORD *)(v10 + 8) = v17;
      matched = std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match_pat(
                  a1,
                  *(_QWORD *)(a2 + 16));
      v11 = v19;
    }
    else if ( a4 > 1 )
    {
      goto LABEL_24;
    }
    if ( matched )
      goto LABEL_25;
    *(_DWORD *)v10 = v11;
    *(_QWORD *)(v10 + 8) = v12;
    std::_Tgt_state_t<unsigned short const *>::operator=(a1, v18);
  }
  v15 = a1;
LABEL_22:
  v16 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL);
LABEL_23:
  matched = std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match_pat(
              v15,
              v16);
  if ( !matched )
    goto LABEL_24;
LABEL_25:
  *(_DWORD *)v10 = v19;
  *(_QWORD *)(v10 + 8) = v12;
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>((__int64)v18);
  return matched;
}
