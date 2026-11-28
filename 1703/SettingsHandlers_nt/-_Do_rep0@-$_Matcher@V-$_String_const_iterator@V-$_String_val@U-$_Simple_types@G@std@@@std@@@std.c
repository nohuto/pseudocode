/*
 * XREFs of ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x18011485C
 * Callers:
 *     ?_Do_rep@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x180114A24 (-_Do_rep@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@.c)
 * Callees:
 *     ??1?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18001A770 (--1-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_string.c)
 *     ??4?$vector@W4AppType@DataModel@SystemSettings@@V?$allocator@W4AppType@DataModel@SystemSettings@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18009F360 (--4-$vector@W4AppType@DataModel@SystemSettings@@V-$allocator@W4AppType@DataModel@SystemSettings@.c)
 *     ??0?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18010EEEC (--0-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18010FA38 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18011555C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_rep0(
        __int64 *a1,
        __int64 a2,
        char a3)
{
  char v3; // bl
  int v6; // r14d
  char v7; // r15
  __int64 v8; // rbx
  char v9; // r12
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rbx
  __int64 *v13; // rdx
  __int64 v15; // [rsp+38h] [rbp-49h] BYREF
  const void *v16[3]; // [rsp+40h] [rbp-41h] BYREF
  __int64 v17; // [rsp+58h] [rbp-29h]
  _BYTE v18[24]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v19; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v20[24]; // [rsp+80h] [rbp-1h] BYREF
  __int64 v21; // [rsp+98h] [rbp+17h]
  _BYTE v22[24]; // [rsp+A0h] [rbp+1Fh] BYREF

  v3 = a3;
  v6 = 0;
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
    &v15,
    a1);
  v7 = 1;
  if ( *(int *)(a2 + 32) <= 0 )
  {
LABEL_8:
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
      &v19,
      a1);
    v9 = 0;
    v10 = *a1;
    if ( !(unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
      goto LABEL_11;
    if ( v3 )
    {
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
        &v19,
        a1);
      v9 = 1;
LABEL_11:
      while ( 1 )
      {
        if ( *(_DWORD *)(a2 + 36) != -1 )
        {
          v11 = v6++;
          if ( v11 >= *(_DWORD *)(a2 + 36) )
            break;
        }
        *a1 = v10;
        a1[4] = v17;
        std::vector<enum SystemSettings::DataModel::AppType>::operator=((__int64)(a1 + 1), v16);
        if ( !(unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                                 a1,
                                 *(_QWORD *)(a2 + 16)) )
          break;
        v12 = *a1;
        if ( (unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                                a1,
                                *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
        {
          if ( !a3 )
            goto LABEL_22;
          std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
            &v19,
            a1);
          v9 = 1;
        }
        if ( v10 == v12 )
          break;
        v10 = v12;
      }
      v13 = &v15;
      if ( v9 )
        v13 = &v19;
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
        a1,
        v13);
      v7 = v9;
    }
LABEL_22:
    std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)v22);
    v21 = 0LL;
    std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)v20);
  }
  else
  {
    while ( 1 )
    {
      v8 = *a1;
      if ( !(unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                               a1,
                               *(_QWORD *)(a2 + 16)) )
        break;
      if ( v8 == *a1 )
        v6 = *(_DWORD *)(a2 + 32) - 1;
      if ( ++v6 >= *(_DWORD *)(a2 + 32) )
      {
        v3 = a3;
        goto LABEL_8;
      }
    }
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
      a1,
      &v15);
    v7 = 0;
  }
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)v18);
  v17 = 0LL;
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>::~vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>>((__int64)v16);
  return v7;
}
