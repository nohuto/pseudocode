/*
 * XREFs of ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1801134A0
 * Callers:
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1801132AC (-_Alternative@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z @ 0x18001B03C (-_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z.c)
 *     ??A?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@1@_K@Z @ 0x1800E5054 (--A-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@st.c)
 *     ?_Add_backreference@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXI@Z @ 0x180112B08 (-_Add_backreference@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXI@Z.c)
 *     ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z @ 0x180113A8C (-_CharacterClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_N_N@Z.c)
 *     ?_CharacterEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x180113B24 (-_CharacterEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_DecimalDigits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1801140E4 (-_DecimalDigits@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_AtomEscape(
        __int64 a1)
{
  int v2; // r9d
  _QWORD *v3; // rax
  int v4; // r9d
  __int64 result; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(_DWORD *)(a1 + 128) & 0x100) != 0
    && (unsigned __int8)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_DecimalDigits() )
  {
    v2 = *(_DWORD *)(a1 + 116);
    if ( !v2 )
    {
      if ( (*(_DWORD *)(a1 + 128) & 0x100000) == 0 )
        std::_Xregex_error(2u);
      return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
               a1 + 64,
               *(_WORD *)(a1 + 116));
    }
    if ( (*(_DWORD *)(a1 + 128) & 0x200) != 0 && v2 > 9
      || *(_DWORD *)(a1 + 24) < v2
      || (v3 = std::vector<bool>::operator[]((__int64 *)(a1 + 32), v6, *(int *)(a1 + 116)),
          ((1 << v3[1]) & *(_DWORD *)*v3) == 0) )
    {
      std::_Xregex_error(3u);
    }
    return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_backreference(
             a1 + 64,
             v4);
  }
  else
  {
    if ( (unsigned __int8)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterEscape(a1) )
      return std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
               a1 + 64,
               *(_WORD *)(a1 + 116));
    if ( (*(_DWORD *)(a1 + 128) & 0x20000) == 0
      || (result = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_CharacterClassEscape(
                     a1,
                     1LL),
          !(_BYTE)result) )
    {
      std::_Xregex_error(2u);
    }
  }
  return result;
}
