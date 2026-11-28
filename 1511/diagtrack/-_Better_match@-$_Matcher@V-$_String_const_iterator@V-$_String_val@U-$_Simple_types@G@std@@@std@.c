/*
 * XREFs of ?_Better_match@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NXZ @ 0x180109EA4
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180030978 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ??A?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@1@_K@Z @ 0x18007B8F4 (--A-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@st.c)
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Better_match(
        __int64 a1)
{
  __int64 v1; // r10
  int v2; // ebx
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v9; // r8
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rdx
  bool v12; // sf
  bool v13; // of
  __int64 v14; // rdx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v18[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = a1;
  v2 = 0;
  if ( *(int *)(a1 + 196) <= 0 )
    return 0;
  while ( 1 )
  {
    v3 = std::vector<bool>::operator[]((__int64 *)(v1 + 72), &v17, v2);
    if ( ((1 << v3[1]) & *(_DWORD *)*v3) == 0 )
      goto LABEL_6;
    v4 = std::vector<bool>::operator[]((__int64 *)(v1 + 8), v18, v2);
    if ( ((1 << v4[1]) & *(_DWORD *)*v4) == 0 )
      goto LABEL_6;
    v6 = *(_QWORD *)(v1 + 40);
    v7 = *(_QWORD *)(v1 + 104);
    if ( *(_QWORD *)(v7 + v5) != *(_QWORD *)(v5 + v6) )
      break;
    if ( *(_QWORD *)(v7 + v5 + 8) != *(_QWORD *)(v5 + v6 + 8) )
    {
      v9 = *(_QWORD *)(v1 + 152);
      v10 = (*(_QWORD *)(*(_QWORD *)(v1 + 104) + 16LL * v2 + 8) - v9) & 0xFFFFFFFFFFFFFFFEuLL;
      v11 = (*(_QWORD *)(*(_QWORD *)(v1 + 40) + 16LL * v2 + 8) - v9) & 0xFFFFFFFFFFFFFFFEuLL;
      v13 = __OFSUB__(v10, v11);
      v12 = (__int64)(v10 - v11) < 0;
      return v12 ^ v13;
    }
LABEL_6:
    if ( ++v2 >= *(_DWORD *)(v1 + 196) )
      return 0;
  }
  v14 = *(_QWORD *)(v1 + 152);
  v15 = (*(_QWORD *)(*(_QWORD *)(v1 + 104) + 16LL * v2) - v14) & 0xFFFFFFFFFFFFFFFEuLL;
  v16 = (*(_QWORD *)(*(_QWORD *)(v1 + 40) + 16LL * v2) - v14) & 0xFFFFFFFFFFFFFFFEuLL;
  v13 = __OFSUB__(v15, v16);
  v12 = (__int64)(v15 - v16) < 0;
  return v12 ^ v13;
}
