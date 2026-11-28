/*
 * XREFs of ?_Insert@?$_Buf@G@std@@QEAAXG@Z @ 0x1800753E0
 * Callers:
 *     ?_Add_char@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXG@Z @ 0x18007537C (-_Add_char@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 *     ?_Add_char_to_array@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXG@Z @ 0x180109774 (-_Add_char_to_array@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@.c)
 *     ?_Add_range@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAAXGG@Z @ 0x180109B30 (-_Add_range@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ?_Char_to_elts@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x180109FBC (-_Char_to_elts@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Buf<unsigned short>::_Insert(__int64 a1, __int16 a2)
{
  unsigned int v2; // eax
  __int64 result; // rax
  unsigned int v6; // edi
  void *v7; // rax

  v2 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)a1 <= v2 )
  {
    v6 = v2 + 16;
    v7 = realloc(*(void **)(a1 + 8), 2LL * (int)(v2 + 16));
    if ( !v7 )
      std::_Xbad_alloc();
    *(_QWORD *)(a1 + 8) = v7;
    *(_DWORD *)a1 = v6;
  }
  result = *(_QWORD *)(a1 + 8);
  *(_WORD *)(result + 2LL * (unsigned int)(*(_DWORD *)(a1 + 4))++) = a2;
  return result;
}
