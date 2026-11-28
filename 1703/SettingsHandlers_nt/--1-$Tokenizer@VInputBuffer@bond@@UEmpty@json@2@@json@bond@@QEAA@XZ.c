/*
 * XREFs of ??1?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@QEAA@XZ @ 0x1800E36F8
 * Callers:
 *     _bond::JSONReader_bond::InputBuffer_::JSONReader_bond::InputBuffer__::_1_::dtor$1 @ 0x1800E0B52 (_bond--JSONReader_bond--InputBuffer_--JSONReader_bond--InputBuffer__--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000A660 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::~Tokenizer<bond::InputBuffer,bond::json::Empty>(
        __int64 a1)
{
  volatile signed __int32 *v2; // rbx

  std::string::_Tidy((void **)(a1 + 40), 1, 0LL);
  v2 = *(volatile signed __int32 **)(a1 + 8);
  if ( v2 && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
    if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
