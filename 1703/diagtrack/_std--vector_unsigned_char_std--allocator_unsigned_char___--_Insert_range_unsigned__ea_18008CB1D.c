/*
 * XREFs of _std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_range_unsigned_char_____ptr64__::_1_::catch$113 @ 0x18008CB1D
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ?_Umove@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@PEAU3@00@Z @ 0x1800C89D0 (-_Umove@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@PEAU3@00@Z.c)
 *     ??$_Copy_unchecked@PEAU_Grp_t@?$_Tgt_state_t@PEBG@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEBG@0@PEAU120@00@Z @ 0x180173E08 (--$_Copy_unchecked@PEAU_Grp_t@-$_Tgt_state_t@PEBG@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t.c)
 */

void __fastcall __noreturn std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_range_unsigned_char_____ptr64__::_1_::catch_113(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // r9
  __int64 v4; // rax
  void *v5; // rdi
  __int64 v6; // rbx

  v3 = a2[15];
  v4 = a2[17];
  v5 = (void *)(v3 + 2 * v4);
  std::vector<_GUID>::_Umove(a1, v4 + v3, v5);
  v6 = a2[14];
  std::_Copy_unchecked<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,std::_Tgt_state_t<unsigned short const *>::_Grp_t *>(v5);
  *(_QWORD *)(v6 + 8) = a2[16];
  throw;
}
