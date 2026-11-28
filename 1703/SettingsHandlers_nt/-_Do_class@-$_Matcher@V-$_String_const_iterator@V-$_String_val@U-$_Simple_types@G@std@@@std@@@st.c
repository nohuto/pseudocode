/*
 * XREFs of ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1801142D4
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18011555C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$_Lookup_coll@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@G@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBU?$_Sequence@G@0@@Z @ 0x18010D174 (--$_Lookup_coll@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@G@s.c)
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x18010D208 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 *     ?_Getctype@?$_Regex_traits@G@std@@QEBAPEBV?$ctype@G@2@XZ @ 0x180115254 (-_Getctype@-$_Regex_traits@G@std@@QEBAPEBV-$ctype@G@2@XZ.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x18011748C (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x180117C08 (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_class(
        __int64 *a1,
        __int64 a2)
{
  unsigned __int16 v4; // r14
  __int64 v5; // rax
  unsigned __int16 *v6; // r15
  int v7; // edi
  unsigned int *v8; // r9
  __int64 v9; // rbx
  __int64 *v10; // rax
  unsigned __int16 v11; // r8
  __int64 v12; // rax
  int v13; // edx
  int v14; // r10d
  __int64 v15; // r9
  __int64 v16; // r9
  bool v17; // zf
  __int64 v18; // rax
  _WORD *v19; // rcx
  _WORD *v20; // rdx
  __int64 v21; // r8
  unsigned int *v22; // rdx
  __int64 v24; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_WORD *)*a1;
  if ( (a1[23] & 0x100) != 0 )
  {
    v5 = std::_Regex_traits<unsigned short>::_Getctype(a1[26]);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 64LL))(v5, v4);
  }
  v6 = (unsigned __int16 *)*a1;
  v7 = 0;
  v8 = *(unsigned int **)(a2 + 32);
  v9 = *a1 + 2;
  if ( !v8
    || (v10 = std::_Lookup_coll<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short>(
                &v24,
                (_WORD *)*a1,
                (_WORD *)a1[20],
                v8),
        (unsigned __int16 *)*v10 == v6) )
  {
    if ( *(_QWORD *)(a2 + 56) )
    {
      v11 = (a1[23] & 0x800) != 0 ? std::_Regex_traits<unsigned short>::translate(a1[26]) : v4;
      v12 = *(_QWORD *)(a2 + 56);
      v13 = 0;
      v14 = *(_DWORD *)(v12 + 4);
      if ( v14 > 0 )
      {
        v15 = *(_QWORD *)(v12 + 8);
        while ( *(_WORD *)(v15 + 2LL * (unsigned int)v13) > v11 || v11 > *(_WORD *)(v15 + 2LL * (unsigned int)(v13 + 1)) )
        {
          v13 += 2;
          if ( v13 >= v14 )
            goto LABEL_15;
        }
        goto LABEL_30;
      }
    }
LABEL_15:
    if ( `std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_class'::`2'::_Min > v4
      || v4 >= 0x100u )
    {
      v18 = *(_QWORD *)(a2 + 48);
      if ( v18 )
      {
        v19 = *(_WORD **)(v18 + 8);
        v20 = &v19[*(int *)(v18 + 4)];
        while ( v19 != v20 && *v19 != v4 )
          ++v19;
        if ( v19 != v20 )
          goto LABEL_30;
      }
      v21 = *(unsigned __int16 *)(a2 + 64);
      if ( (_WORD)v21 )
      {
        if ( (unsigned __int8)std::_Regex_traits<unsigned short>::isctype(a1[26], v4, v21) )
          goto LABEL_30;
      }
      v22 = *(unsigned int **)(a2 + 72);
      if ( !v22 )
        goto LABEL_31;
      v17 = std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(v4, v22, a1[26]) == 0;
    }
    else
    {
      v16 = *(_QWORD *)(a2 + 40);
      if ( !v16 )
        goto LABEL_31;
      v17 = ((unsigned __int8)(1 << (v4 & 7)) & *(_BYTE *)(((unsigned __int64)v4 >> 3) + v16)) == 0;
    }
    if ( v17 )
      goto LABEL_31;
    goto LABEL_30;
  }
  v9 = *v10;
LABEL_30:
  v7 = 1;
LABEL_31:
  if ( v7 == (*(_DWORD *)(a2 + 12) & 1) )
    return 0;
  *a1 = v9;
  return 1;
}
