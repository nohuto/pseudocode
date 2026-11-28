/*
 * XREFs of ?_Do_rep@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x180084920
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180030978 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x180030848 (-_Do_rep0@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180030978 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180075A34 (--1-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180075A60 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ??0?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180075B70 (--0-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@_ea_180075B70.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_rep(
        __int64 *a1,
        __int64 a2,
        char a3,
        int a4)
{
  bool v8; // cc
  __int64 i; // rcx
  int v10; // eax
  BOOL v11; // eax
  bool matched; // di
  __int64 v14; // r8
  __int64 v15; // rsi
  int v16; // ecx
  _QWORD *v17; // r13
  __int64 v18; // rax
  bool v19; // bp
  __int64 *v20; // rcx
  __int64 v21; // rdx
  _QWORD v22[2]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v23[8]; // [rsp+30h] [rbp-68h] BYREF
  int v24; // [rsp+A8h] [rbp+10h]

  v22[1] = -2LL;
  v8 = *(_DWORD *)(a2 + 52) <= 0;
  if ( *(int *)(a2 + 52) < 0 )
  {
    for ( i = *(_QWORD *)(a2 + 16); ; i = *(_QWORD *)(i + 16) )
    {
      v10 = *(_DWORD *)(i + 8);
      if ( v10 == 19 || ((v10 - 16) & 0xFFFFFFFD) == 0 )
        break;
    }
    v11 = *(_DWORD *)(i + 8) == 19;
    *(_DWORD *)(a2 + 52) = v11;
    v8 = !v11;
  }
  if ( !v8 )
    return std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_rep0(
             a1,
             a2,
             a3);
  matched = 0;
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
    (__int64)v23,
    (__int64)a1);
  v15 = a1[16] + 16LL * *(unsigned int *)(a2 + 48);
  v16 = *(_DWORD *)v15;
  v24 = *(_DWORD *)v15;
  v17 = *(_QWORD **)(v15 + 8);
  v18 = *a1;
  v22[0] = *a1;
  v19 = !a4 || *v17 != v18;
  if ( *(int *)(a2 + 36) < 0 || *(_DWORD *)(a2 + 36) > a4 )
  {
    if ( a4 < *(_DWORD *)(a2 + 32) )
    {
      v20 = a1;
      if ( v19 )
      {
        *(_DWORD *)v15 = a4 + 1;
        *(_QWORD *)(v15 + 8) = v22;
        v21 = *(_QWORD *)(a2 + 16);
        goto LABEL_29;
      }
      goto LABEL_28;
    }
    if ( !a3 )
    {
      matched = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL),
                  v14);
      if ( matched )
        goto LABEL_31;
      if ( v19 )
      {
        std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
          a1,
          v23);
        *(_DWORD *)v15 = a4 + 1;
        *(_QWORD *)(v15 + 8) = v22;
        v21 = *(_QWORD *)(a2 + 16);
        v20 = a1;
        goto LABEL_29;
      }
LABEL_30:
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
        a1,
        v23);
      goto LABEL_31;
    }
    if ( v19 )
    {
      *(_DWORD *)v15 = a4 + 1;
      *(_QWORD *)(v15 + 8) = v22;
      matched = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                  a1,
                  *(_QWORD *)(a2 + 16),
                  v14);
      v16 = v24;
    }
    else if ( a4 > 1 )
    {
      goto LABEL_30;
    }
    if ( matched )
      goto LABEL_31;
    *(_DWORD *)v15 = v16;
    *(_QWORD *)(v15 + 8) = v17;
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
      a1,
      v23);
  }
  v20 = a1;
LABEL_28:
  v21 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL);
LABEL_29:
  matched = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
              v20,
              v21,
              v14);
  if ( !matched )
    goto LABEL_30;
LABEL_31:
  *(_DWORD *)v15 = v24;
  *(_QWORD *)(v15 + 8) = v17;
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>((__int64)v23);
  return matched;
}
