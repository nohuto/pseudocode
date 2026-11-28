/*
 * XREFs of _std::_Parser_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short___::_Compile_::_1_::catch$0 @ 0x180097B18
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z @ 0x1800755E0 (-_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z.c)
 *     _CxxThrowException_0 @ 0x18008A72C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Parser_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short___::_Compile_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a2 + 64);
  std::_Destroy_node(*(struct std::_Node_base **)(v2 + 64), 0LL);
  *(_QWORD *)(v2 + 64) = 0LL;
  throw;
}
