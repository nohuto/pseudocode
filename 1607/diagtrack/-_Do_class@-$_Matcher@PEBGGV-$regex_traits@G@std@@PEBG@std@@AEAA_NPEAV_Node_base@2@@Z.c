/*
 * XREFs of ?_Do_class@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18011C24C
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18011D670 (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     ??$_Lookup_coll@PEBGG@std@@YAPEBGPEBG0PEBU?$_Sequence@G@0@@Z @ 0x180116054 (--$_Lookup_coll@PEBGG@std@@YAPEBGPEBG0PEBU-$_Sequence@G@0@@Z.c)
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x1801160D0 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 *     ??$_Lookup_range@G@std@@YA_NIPEBU?$_Buf@G@0@@Z @ 0x180116258 (--$_Lookup_range@G@std@@YA_NIPEBU-$_Buf@G@0@@Z.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x18011EE78 (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x18011F3F8 (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

char __fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Do_class(
        __int16 **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int16 v6; // si
  unsigned __int16 *v7; // r14
  char v8; // bl
  unsigned int *v9; // r8
  __int64 v10; // r15
  __int16 *v11; // rax
  unsigned __int16 v12; // ax
  __int64 v13; // r9
  bool v14; // zf
  __int64 v15; // rax
  _WORD *v16; // rcx
  _WORD *v17; // rdx
  __int64 v18; // r8
  unsigned int *v19; // rdx

  v6 = **a1;
  if ( ((_DWORD)a1[23] & 0x100) != 0 )
    v6 = std::ctype<unsigned short>::tolower(*((_QWORD *)a1[26] + 1), v6);
  v7 = (unsigned __int16 *)*a1;
  v8 = 0;
  v9 = *(unsigned int **)(a2 + 32);
  v10 = (__int64)(*a1 + 1);
  if ( !v9 || (v11 = std::_Lookup_coll<unsigned short const *,unsigned short>(*a1, a1[20], v9), v11 == (__int16 *)v7) )
  {
    if ( !*(_QWORD *)(a2 + 56)
      || (((_DWORD)a1[23] & 0x800) == 0 ? (v12 = v6) : (v12 = std::_Regex_traits<unsigned short>::translate(a1[26])),
          !std::_Lookup_range<unsigned short>(v12, *(_QWORD *)(a2 + 56))) )
    {
      if ( `std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Do_class'::`2'::_Min > v6
        || v6 >= 0x100u )
      {
        v15 = *(_QWORD *)(a2 + 48);
        if ( v15 )
        {
          v16 = *(_WORD **)(v15 + 8);
          v17 = &v16[*(int *)(v15 + 4)];
          while ( v16 != v17 && *v16 != v6 )
            ++v16;
          if ( v16 != v17 )
            goto LABEL_26;
        }
        v18 = *(unsigned __int16 *)(a2 + 64);
        if ( (_WORD)v18 )
        {
          if ( (unsigned __int8)std::_Regex_traits<unsigned short>::isctype(a1[26], v6, v18) )
            goto LABEL_26;
        }
        v19 = *(unsigned int **)(a2 + 72);
        if ( !v19 )
          goto LABEL_27;
        v14 = std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(v6, v19, (__int64)a1[26], a4) == 0;
      }
      else
      {
        v13 = *(_QWORD *)(a2 + 40);
        if ( !v13 )
          goto LABEL_27;
        v14 = ((unsigned __int8)(1 << (v6 & 7)) & *(_BYTE *)(((unsigned __int64)v6 >> 3) + v13)) == 0;
      }
      if ( v14 )
        goto LABEL_27;
    }
  }
  else
  {
    v10 = (__int64)v11;
  }
LABEL_26:
  v8 = 1;
LABEL_27:
  if ( v8 == (*(_BYTE *)(a2 + 12) & 1) )
    return 0;
  *a1 = (__int16 *)v10;
  return 1;
}
