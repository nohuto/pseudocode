/*
 * XREFs of ?_Is_wc@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@H@Z @ 0x18012F724
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18012F83C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Is_wc(
        __int64 a1,
        unsigned __int16 *a2,
        int a3)
{
  char v3; // bl
  unsigned __int16 v5; // ax
  int v6; // edx

  v3 = 0;
  if ( a3 == -1 )
  {
    if ( a2 != *(unsigned __int16 **)(a1 + 152) )
    {
LABEL_7:
      --a2;
      goto LABEL_8;
    }
    if ( (*(_DWORD *)(a1 + 188) & 0x100) == 0 )
      return 0;
  }
  if ( a3 )
    goto LABEL_7;
  if ( a2 == *(unsigned __int16 **)(a1 + 160) )
    return 0;
LABEL_8:
  v5 = *a2;
  v6 = *a2;
  if ( v6 == (char)v5 )
  {
    if ( strchr("abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_", v6) )
      return 1;
  }
  return v3;
}
