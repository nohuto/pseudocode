/*
 * XREFs of ?_Do_class@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18017990C
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18017ABE4 (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Lookup_coll@PEBGG@std@@YAPEBGPEBG0PEBU?$_Sequence@G@0@@Z @ 0x1801742F4 (--$_Lookup_coll@PEBGG@std@@YAPEBGPEBG0PEBU-$_Sequence@G@0@@Z.c)
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x180174368 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 *     ??$_Lookup_range@G@std@@YA_NIPEBU?$_Buf@G@0@@Z @ 0x180174530 (--$_Lookup_range@G@std@@YA_NIPEBU-$_Buf@G@0@@Z.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x18017BEC8 (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x18017C10C (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

char __fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Do_class(
        __int16 **a1,
        __int64 a2)
{
  unsigned __int16 v4; // bp
  unsigned __int16 *v5; // r14
  int v6; // ebx
  unsigned int *v7; // r8
  __int64 v8; // r15
  __int16 *v9; // rax
  unsigned __int16 v10; // ax
  __int64 v11; // r9
  bool v12; // zf
  __int64 v13; // rax
  _WORD *v14; // rcx
  _WORD *v15; // rdx
  __int64 v16; // r8
  unsigned int *v17; // rdx

  v4 = **a1;
  if ( ((_DWORD)a1[23] & 0x100) != 0 )
    v4 = std::ctype<unsigned short>::tolower(*((_QWORD *)a1[26] + 1), v4);
  v5 = (unsigned __int16 *)*a1;
  v6 = 0;
  v7 = *(unsigned int **)(a2 + 32);
  v8 = (__int64)(*a1 + 1);
  if ( !v7 || (v9 = std::_Lookup_coll<unsigned short const *,unsigned short>(*a1, a1[20], v7), v9 == (__int16 *)v5) )
  {
    if ( !*(_QWORD *)(a2 + 56)
      || (((_DWORD)a1[23] & 0x800) == 0 ? (v10 = v4) : (v10 = std::_Regex_traits<unsigned short>::translate(a1[26], v4)),
          !std::_Lookup_range<unsigned short>(v10, *(_QWORD *)(a2 + 56))) )
    {
      if ( v4 >= 0x100u )
      {
        v13 = *(_QWORD *)(a2 + 48);
        if ( v13 )
        {
          v14 = *(_WORD **)(v13 + 8);
          v15 = &v14[*(unsigned int *)(v13 + 4)];
          while ( v14 != v15 && *v14 != v4 )
            ++v14;
          if ( v14 != v15 )
            goto LABEL_25;
        }
        v16 = *(unsigned __int16 *)(a2 + 64);
        if ( (_WORD)v16 )
        {
          if ( (unsigned __int8)std::_Regex_traits<unsigned short>::isctype(a1[26], v4, v16) )
            goto LABEL_25;
        }
        v17 = *(unsigned int **)(a2 + 72);
        if ( !v17 )
          goto LABEL_26;
        v12 = std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(v4, v17, (__int64)a1[26]) == 0;
      }
      else
      {
        v11 = *(_QWORD *)(a2 + 40);
        if ( !v11 )
          goto LABEL_26;
        v12 = ((unsigned __int8)(1 << (v4 & 7)) & *(_BYTE *)(((unsigned __int64)v4 >> 3) + v11)) == 0;
      }
      if ( v12 )
        goto LABEL_26;
    }
  }
  else
  {
    v8 = (__int64)v9;
  }
LABEL_25:
  v6 = 1;
LABEL_26:
  if ( v6 == (*(_DWORD *)(a2 + 12) & 1) )
    return 0;
  *a1 = (__int16 *)v8;
  return 1;
}
