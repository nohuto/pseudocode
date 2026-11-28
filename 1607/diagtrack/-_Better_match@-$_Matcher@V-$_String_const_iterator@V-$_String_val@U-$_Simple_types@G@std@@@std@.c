/*
 * XREFs of ?_Better_match@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NXZ @ 0x180141BA4
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180142340 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Better_match(
        __int64 a1)
{
  int v2; // ebx
  __int64 v3; // r14
  __int64 i; // r9
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // r8
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rdx
  bool v13; // sf
  bool v14; // of
  __int64 v15; // rdx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rcx

  v2 = 0;
  if ( *(int *)(a1 + 196) <= 0 )
    return 0;
  v3 = *(_QWORD *)(a1 + 72);
  for ( i = 0LL; ; i += 16LL )
  {
    v5 = *(_DWORD *)(v3 + 4 * ((unsigned __int64)v2 >> 5));
    if ( !_bittest(&v5, v2 & 0x1F) )
      goto LABEL_7;
    v6 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * ((unsigned __int64)v2 >> 5));
    if ( !_bittest(&v6, v2 & 0x1F) )
      goto LABEL_7;
    v7 = *(_QWORD *)(a1 + 40);
    v8 = *(_QWORD *)(a1 + 104);
    if ( *(_QWORD *)(i + v8) != *(_QWORD *)(i + v7) )
      break;
    if ( *(_QWORD *)(i + v8 + 8) != *(_QWORD *)(i + v7 + 8) )
    {
      v10 = *(_QWORD *)(a1 + 152);
      v11 = (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL * v2 + 8) - v10) & 0xFFFFFFFFFFFFFFFEuLL;
      v12 = (*(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * v2 + 8) - v10) & 0xFFFFFFFFFFFFFFFEuLL;
      v14 = __OFSUB__(v12, v11);
      v13 = (__int64)(v12 - v11) < 0;
      return v13 ^ v14;
    }
LABEL_7:
    if ( ++v2 >= *(_DWORD *)(a1 + 196) )
      return 0;
  }
  v15 = *(_QWORD *)(a1 + 152);
  v16 = (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL * v2) - v15) & 0xFFFFFFFFFFFFFFFEuLL;
  v17 = (*(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * v2) - v15) & 0xFFFFFFFFFFFFFFFEuLL;
  v14 = __OFSUB__(v17, v16);
  v13 = (__int64)(v17 - v16) < 0;
  return v13 ^ v14;
}
