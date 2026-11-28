/*
 * XREFs of ?_Skip@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z @ 0x18011E320
 * Callers:
 *     ??$_Regex_search@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@GV?$regex_traits@G@2@PEBG@std@@YA_NPEBG0PEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x180116650 (--$_Regex_search@PEBGV-$allocator@V-$sub_match@PEBG@std@@@std@@GV-$regex_traits@G@2@PEBG@std@@YA.c)
 *     ?_Skip@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z @ 0x18011E320 (-_Skip@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Compare@PEBGPEBGV?$regex_traits@G@std@@@std@@YAPEBGPEBG000AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@@Z @ 0x180115824 (--$_Compare@PEBGPEBGV-$regex_traits@G@std@@@std@@YAPEBGPEBG000AEBV-$regex_traits@G@0@W4syntax_op.c)
 *     ??$_Lookup_coll@PEBGG@std@@YAPEBGPEBG0PEBU?$_Sequence@G@0@@Z @ 0x180116054 (--$_Lookup_coll@PEBGG@std@@YAPEBGPEBG0PEBU-$_Sequence@G@0@@Z.c)
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x1801160D0 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 *     ??$_Lookup_range@G@std@@YA_NIPEBU?$_Buf@G@0@@Z @ 0x180116258 (--$_Lookup_range@G@std@@YA_NIPEBU-$_Buf@G@0@@Z.c)
 *     ?_Skip@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z @ 0x18011E320 (-_Skip@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x18011EE78 (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x18011F3F8 (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

__int16 *__fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Skip(
        __int64 a1,
        __int16 *a2,
        __int16 *a3,
        __int64 a4)
{
  __int64 v4; // rdi
  __int16 *v5; // rsi
  __int16 *v6; // rbx
  __int64 v7; // r11
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  unsigned int *v20; // r8
  unsigned __int16 v21; // bp
  unsigned __int16 v22; // ax
  bool v23; // zf
  __int64 v24; // rax
  _WORD *v25; // rcx
  _WORD *v26; // rdx
  __int64 v27; // r8
  char v28; // al
  unsigned int *v29; // rdx
  __int16 *v30; // rbp
  __int64 v31; // rax

  v4 = a4;
  v5 = a3;
  v6 = a2;
  v7 = a1;
  if ( !a4 )
    v4 = *(_QWORD *)(a1 + 176);
  if ( a2 == a3 )
    return a2;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v4 )
        return a2;
      v8 = *(_DWORD *)(v4 + 8);
      if ( v8 <= 9 )
      {
        if ( v8 == 9 )
          goto LABEL_22;
        v9 = v8 - 1;
        if ( !v9 )
          goto LABEL_22;
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            v12 = v11 - 3;
            if ( v12 )
            {
              v13 = v12 - 1;
              if ( v13 )
              {
                if ( v13 != 1 )
                  return a2;
                goto LABEL_22;
              }
              while ( 1 )
              {
                v20 = *(unsigned int **)(v4 + 32);
                v21 = *v6;
                if ( v20 )
                {
                  if ( std::_Lookup_coll<unsigned short const *,unsigned short>(v6, v6 + 1, v20) != v6 )
                    goto LABEL_44;
                  v7 = a1;
                }
                if ( *(_QWORD *)(v4 + 56) )
                {
                  v22 = (*(_DWORD *)(v7 + 184) & 0x800) != 0
                      ? std::_Regex_traits<unsigned short>::translate(*(_QWORD *)(v7 + 208))
                      : v21;
                  if ( std::_Lookup_range<unsigned short>(v22, *(_QWORD *)(v4 + 56)) )
                  {
LABEL_44:
                    v28 = 1;
                    goto LABEL_49;
                  }
                }
                if ( `std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Skip'::`26'::_Min > v21
                  || v21 >= 0x100u )
                {
                  v24 = *(_QWORD *)(v4 + 48);
                  if ( v24 )
                  {
                    v25 = *(_WORD **)(v24 + 8);
                    v26 = &v25[*(int *)(v24 + 4)];
                    while ( v25 != v26 && *v25 != v21 )
                      ++v25;
                    if ( v25 != v26 )
                      goto LABEL_44;
                  }
                  v27 = *(unsigned __int16 *)(v4 + 64);
                  if ( (_WORD)v27 )
                  {
                    if ( (unsigned __int8)std::_Regex_traits<unsigned short>::isctype(*(_QWORD *)(v7 + 208), v21, v27) )
                      goto LABEL_44;
                  }
                  v29 = *(unsigned int **)(v4 + 72);
                  if ( v29 )
                  {
                    v23 = std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(
                            v21,
                            v29,
                            *(_QWORD *)(a1 + 208),
                            a4) == 0;
LABEL_47:
                    v28 = 1;
                    if ( !v23 )
                      goto LABEL_49;
                  }
                }
                else
                {
                  a4 = *(_QWORD *)(v4 + 40);
                  if ( a4 )
                  {
                    v23 = ((unsigned __int8)(1 << (v21 & 7)) & *(_BYTE *)(((unsigned __int64)v21 >> 3) + a4)) == 0;
                    goto LABEL_47;
                  }
                }
                v28 = 0;
LABEL_49:
                if ( v28 == (*(_BYTE *)(v4 + 12) & 1) )
                {
                  v7 = a1;
                  if ( ++v6 != v5 )
                    continue;
                }
                return v6;
              }
            }
            do
            {
              v30 = v6 + 1;
              if ( std::_Compare<unsigned short const *,unsigned short const *,std::regex_traits<unsigned short>>(
                     (unsigned __int16 *)v6,
                     (unsigned __int16 *)v6 + 1,
                     *(unsigned __int16 **)(v4 + 40),
                     (unsigned __int16 *)(*(_QWORD *)(v4 + 40) + 2LL),
                     *(_QWORD *)(v7 + 208),
                     *(_DWORD *)(v7 + 184)) != (unsigned __int16 *)v6 )
                break;
              v7 = a1;
              ++v6;
            }
            while ( v30 != v5 );
            return v6;
          }
          if ( (*(_BYTE *)(v7 + 188) & 2) == 0 )
          {
            do
            {
              if ( *v6 == 10 )
                break;
              ++v6;
            }
            while ( v6 != a3 );
            return v6;
          }
        }
        else if ( (*(_BYTE *)(v7 + 188) & 1) == 0 )
        {
          do
          {
            if ( *(v6 - 1) == 10 )
              break;
            ++v6;
          }
          while ( v6 != a3 );
          return v6;
        }
        return a3;
      }
      v15 = v8 - 12;
      if ( !v15 )
      {
        v4 = 0LL;
        goto LABEL_22;
      }
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
          break;
      }
LABEL_22:
      if ( !v4 )
        return a2;
      v4 = *(_QWORD *)(v4 + 16);
    }
    v18 = v17 - 2;
    if ( !v18 )
      break;
    v19 = v18 - 4;
    if ( !v19 )
      goto LABEL_22;
    if ( v19 != 1 )
      return a2;
    v4 = 0LL;
  }
  do
  {
    if ( !v4 )
      break;
    v31 = std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Skip(
            v7,
            v6,
            v5,
            *(_QWORD *)(v4 + 16));
    v4 = *(_QWORD *)(v4 + 40);
    v5 = (__int16 *)v31;
    v7 = a1;
  }
  while ( v6 != (__int16 *)v31 );
  return v5;
}
