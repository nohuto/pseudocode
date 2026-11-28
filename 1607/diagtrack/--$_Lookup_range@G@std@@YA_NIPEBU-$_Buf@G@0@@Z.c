/*
 * XREFs of ??$_Lookup_range@G@std@@YA_NIPEBU?$_Buf@G@0@@Z @ 0x180116258
 * Callers:
 *     ?_Do_class@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18011C24C (-_Do_class@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Skip@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z @ 0x18011E320 (-_Skip@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z.c)
 *     ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180141CB0 (-_Do_class@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Lookup_range<unsigned short>(unsigned int a1, __int64 a2)
{
  int v2; // r10d
  __int64 v3; // r8
  __int64 v4; // r9

  v2 = *(_DWORD *)(a2 + 4);
  v3 = 0LL;
  if ( v2 <= 0 )
    return 0;
  v4 = *(_QWORD *)(a2 + 8);
  while ( *(unsigned __int16 *)(v4 + 2 * v3) > a1 || a1 > *(unsigned __int16 *)(v4 + 2LL * (unsigned int)(v3 + 1)) )
  {
    v3 = (unsigned int)(v3 + 2);
    if ( (int)v3 >= v2 )
      return 0;
  }
  return 1;
}
