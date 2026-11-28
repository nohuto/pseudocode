/*
 * XREFs of ?_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z @ 0x1800755E0
 * Callers:
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180074F18 (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ??_E_Node_if@std@@UEAAPEAXI@Z @ 0x180075700 (--_E_Node_if@std@@UEAAPEAXI@Z.c)
 *     _std::_Parser_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short___::_Compile_::_1_::catch$0 @ 0x180097B18 (_std--_Parser_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsigned_short____.c)
 *     ??_G_Node_assert@std@@UEAAPEAXI@Z @ 0x180109360 (--_G_Node_assert@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

void __fastcall std::_Destroy_node(struct std::_Node_base *a1, struct std::_Node_base *a2)
{
  struct std::_Node_base *v3; // rsi
  _QWORD *v4; // rax
  struct std::_Node_base *v5; // rdi

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      if ( !v3 )
        break;
      v4 = (_QWORD *)((char *)v3 + 16);
      v5 = v3;
      v3 = (struct std::_Node_base *)*((_QWORD *)v3 + 2);
      *v4 = 0LL;
      (**(void (__fastcall ***)(struct std::_Node_base *, __int64))v5)(v5, 1LL);
    }
    while ( v3 != a2 );
  }
}
