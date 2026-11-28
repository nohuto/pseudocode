/*
 * XREFs of ?_Is_esc@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEBA_NXZ @ 0x18018DE38
 * Callers:
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18018E4F4 (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV.c)
 *     ?_Trans@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18018EC38 (-_Trans@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@G.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Is_esc(
        __int64 a1)
{
  _WORD *v1; // rax
  int v2; // r8d
  char v3; // dl

  v1 = (_WORD *)(*(_QWORD *)a1 + 2LL);
  if ( v1 == *(_WORD **)(a1 + 16) )
    return 0;
  v2 = *(_DWORD *)(a1 + 128);
  v3 = 1;
  if ( ((v2 & 8) != 0 || (unsigned __int16)(*v1 - 40) > 1u) && ((v2 & 0x10) != 0 || ((*v1 - 123) & 0xFFFD) != 0) )
    return 0;
  return v3;
}
