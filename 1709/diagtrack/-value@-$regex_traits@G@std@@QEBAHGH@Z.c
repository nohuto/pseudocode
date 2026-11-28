/*
 * XREFs of ?value@?$regex_traits@G@std@@QEBAHGH@Z @ 0x18018F494
 * Callers:
 *     ?_Do_digits@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAHHH@Z @ 0x18018D160 (-_Do_digits@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAHHH@Z.c)
 *     ?_Do_digits@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAHHH@Z @ 0x18018D1BC (-_Do_digits@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::regex_traits<unsigned short>::value(__int64 a1, unsigned __int16 a2, int a3)
{
  unsigned __int16 v3; // ax

  v3 = a2 - 48;
  if ( a3 != 8 )
  {
    if ( v3 > 9u )
    {
      if ( a3 == 16 )
      {
        if ( (unsigned __int16)(a2 - 97) <= 5u )
          return (unsigned int)a2 - 87;
        if ( (unsigned __int16)(a2 - 65) <= 5u )
          return (unsigned int)a2 - 55;
      }
      return 0xFFFFFFFFLL;
    }
    return (unsigned int)a2 - 48;
  }
  if ( v3 <= 7u )
    return (unsigned int)a2 - 48;
  return 0xFFFFFFFFLL;
}
