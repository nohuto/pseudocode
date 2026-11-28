/*
 * XREFs of ?_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z @ 0x18011BE1C
 * Callers:
 *     ??_G_Node_assert@std@@UEAAPEAXI@Z @ 0x180118680 (--_G_Node_assert@std@@UEAAPEAXI@Z.c)
 *     ??_E_Node_if@std@@UEAAPEAXI@Z @ 0x180118760 (--_E_Node_if@std@@UEAAPEAXI@Z.c)
 *     _std::_Parser_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short___::_Compile_::_1_::catch$0 @ 0x18011BC94 (_std--_Parser_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsig_ea_18011BC94.c)
 *     _std::_Parser_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short___::_Compile_::_1_::catch$0 @ 0x18011BD60 (_std--_Parser_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsig_ea_18011BD60.c)
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18011E628 (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Destroy_node(struct std::_Node_base *a1, struct std::_Node_base *a2)
{
  struct std::_Node_base *v3; // rbx
  struct std::_Node_base *v4; // rcx
  _QWORD *v5; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      if ( !v3 )
        break;
      v4 = v3;
      v5 = (_QWORD *)((char *)v3 + 16);
      v3 = (struct std::_Node_base *)*((_QWORD *)v3 + 2);
      *v5 = 0LL;
      (**(void (__fastcall ***)(struct std::_Node_base *, __int64))v4)(v4, 1LL);
    }
    while ( v3 != a2 );
  }
}
