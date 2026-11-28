/*
 * XREFs of ?_Beg_expr@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEBA_NXZ @ 0x18018B8D0
 * Callers:
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18018EADC (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Trans@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18018EC38 (-_Trans@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@G.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Beg_expr(
        __int64 a1)
{
  __int64 v1; // rdx
  int v2; // r8d
  unsigned int v3; // eax
  unsigned int v4; // ecx
  bool result; // al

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
