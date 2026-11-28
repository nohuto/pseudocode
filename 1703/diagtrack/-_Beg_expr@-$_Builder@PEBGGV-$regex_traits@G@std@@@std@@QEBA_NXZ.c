/*
 * XREFs of ?_Beg_expr@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEBA_NXZ @ 0x18017819C
 * Callers:
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18017B778 (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Trans@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18017B8D4 (-_Trans@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@G.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Beg_expr(
        __int64 a1)
{
  __int64 v1; // rax
  int v2; // edx
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  _BOOL8 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  v2 = 1057024;
  v3 = *(_DWORD *)(v1 + 8);
  result = 1;
  if ( v3 > 0x14 || !_bittest(&v2, v3) )
  {
    if ( v3 != 2 )
      return 0;
    v4 = *(_DWORD *)(*(_QWORD *)(v1 + 24) + 8LL);
    if ( v4 > 0x14 || !_bittest(&v2, v4) )
      return 0;
  }
  return result;
}
