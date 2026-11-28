/*
 * XREFs of ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180141CB0
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180142340 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x1801160D0 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 *     ??$_Lookup_range@G@std@@YA_NIPEBU?$_Buf@G@0@@Z @ 0x180116258 (--$_Lookup_range@G@std@@YA_NIPEBU-$_Buf@G@0@@Z.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x18011EE78 (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x18011F3F8 (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 *     ??$_Lookup_coll@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@G@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBU?$_Sequence@G@0@@Z @ 0x180140B3C (--$_Lookup_coll@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@G@s.c)
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_class(
        __int64 *a1,
        __int64 a2)
{
  unsigned __int16 v4; // bp
  unsigned __int16 *v5; // r15
  char v6; // di
  unsigned int *v7; // r9
  __int64 v8; // rbx
  __int64 *v9; // rax
  unsigned __int16 v10; // ax
  __int64 v11; // r9
  bool v12; // zf
  __int64 v13; // rax
  _WORD *v14; // rcx
  _WORD *v15; // rdx
  unsigned __int16 v16; // r8
  unsigned int *v17; // rdx
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_WORD *)*a1;
  if ( (a1[23] & 0x100) != 0 )
    v4 = std::ctype<unsigned short>::tolower(*(_QWORD *)(a1[26] + 8), v4);
  v5 = (unsigned __int16 *)*a1;
  v6 = 0;
  v7 = *(unsigned int **)(a2 + 32);
  v8 = *a1 + 2;
  if ( !v7
    || (v9 = std::_Lookup_coll<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short>(
               &v19,
               (_WORD *)*a1,
               (_WORD *)a1[20],
               v7),
        (unsigned __int16 *)*v9 == v5) )
  {
    if ( !*(_QWORD *)(a2 + 56)
      || ((a1[23] & 0x800) == 0
        ? (v10 = v4)
        : (v10 = std::_Regex_traits<unsigned short>::translate((__int64 *)a1[26], v4)),
          !std::_Lookup_range<unsigned short>(v10, *(_QWORD *)(a2 + 56))) )
    {
      if ( `std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_class'::`2'::_Min > v4
        || v4 >= 0x100u )
      {
        v13 = *(_QWORD *)(a2 + 48);
        if ( v13 )
        {
          v14 = *(_WORD **)(v13 + 8);
          v15 = &v14[*(int *)(v13 + 4)];
          while ( v14 != v15 && *v14 != v4 )
            ++v14;
          if ( v14 != v15 )
            goto LABEL_26;
        }
        v16 = *(_WORD *)(a2 + 64);
        if ( v16 )
        {
          if ( std::_Regex_traits<unsigned short>::isctype(a1[26], v4, v16) )
            goto LABEL_26;
        }
        v17 = *(unsigned int **)(a2 + 72);
        if ( !v17 )
          goto LABEL_27;
        v12 = std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(v4, v17, a1[26], (__int64)v7) == 0;
      }
      else
      {
        v11 = *(_QWORD *)(a2 + 40);
        if ( !v11 )
          goto LABEL_27;
        v12 = ((unsigned __int8)(1 << (v4 & 7)) & *(_BYTE *)(((unsigned __int64)v4 >> 3) + v11)) == 0;
      }
      if ( v12 )
        goto LABEL_27;
    }
  }
  else
  {
    v8 = *v9;
  }
LABEL_26:
  v6 = 1;
LABEL_27:
  if ( v6 == (*(_BYTE *)(a2 + 12) & 1) )
    return 0;
  *a1 = v8;
  return 1;
}
