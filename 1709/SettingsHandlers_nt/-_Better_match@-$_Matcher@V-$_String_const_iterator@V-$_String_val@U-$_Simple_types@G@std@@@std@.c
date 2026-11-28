/*
 * XREFs of ?_Better_match@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NXZ @ 0x180125B9C
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180127E6C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ??A?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@1@_K@Z @ 0x1801220B4 (--A-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@st.c)
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Better_match(
        __int64 a1)
{
  int v1; // r9d
  __int64 v2; // r11
  __int64 i; // rbx
  _QWORD *v4; // rax
  int v5; // r9d
  __int64 v6; // r10
  _QWORD *v7; // rax
  __int64 v8; // r10
  __int64 v9; // r8
  __int64 v10; // rdi
  __int64 v12; // rcx
  __int64 v13; // r10
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  bool v16; // sf
  bool v17; // of
  __int64 v18; // rcx
  __int64 v19; // r10
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rax
  __int64 v22; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v23[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v2 = a1;
  if ( *(int *)(a1 + 196) <= 0 )
    return 0;
  for ( i = 0LL; ; i += 16LL )
  {
    v4 = std::vector<bool>::operator[]((__int64 *)(v2 + 72), &v22, v1);
    if ( ((1 << v4[1]) & *(_DWORD *)*v4) == 0 )
      goto LABEL_7;
    v7 = std::vector<bool>::operator[]((__int64 *)(v2 + 8), v23, v6);
    if ( ((1 << v7[1]) & *(_DWORD *)*v7) == 0 )
      goto LABEL_7;
    v9 = *(_QWORD *)(v2 + 40);
    v10 = *(_QWORD *)(v2 + 104);
    if ( *(_QWORD *)(i + v10) != *(_QWORD *)(i + v9) )
      break;
    if ( *(_QWORD *)(i + v10 + 8) != *(_QWORD *)(i + v9 + 8) )
    {
      v12 = *(_QWORD *)(v2 + 152);
      v13 = 2 * v8;
      v14 = (*(_QWORD *)(v10 + 8 * v13 + 8) - v12) & 0xFFFFFFFFFFFFFFFEuLL;
      v15 = (*(_QWORD *)(v9 + 8 * v13 + 8) - v12) & 0xFFFFFFFFFFFFFFFEuLL;
      v17 = __OFSUB__(v14, v15);
      v16 = (__int64)(v14 - v15) < 0;
      return v16 ^ v17;
    }
LABEL_7:
    v1 = v5 + 1;
    if ( v1 >= *(_DWORD *)(v2 + 196) )
      return 0;
  }
  v18 = *(_QWORD *)(v2 + 152);
  v19 = 2 * v8;
  v20 = (*(_QWORD *)(v9 + 8 * v19) - v18) & 0xFFFFFFFFFFFFFFFEuLL;
  v21 = (*(_QWORD *)(v10 + 8 * v19) - v18) & 0xFFFFFFFFFFFFFFFEuLL;
  v17 = __OFSUB__(v21, v20);
  v16 = (__int64)(v21 - v20) < 0;
  return v16 ^ v17;
}
