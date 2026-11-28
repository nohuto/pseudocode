/*
 * XREFs of _std::_Uninit_move_bond::blob_____ptr64_bond::blob_____ptr64_std::allocator_bond::blob__bond::blob__::_1_::catch$2 @ 0x1800DC97F
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall __noreturn std::_Uninit_move_bond::blob_____ptr64_bond::blob_____ptr64_std::allocator_bond::blob__bond::blob__::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx
  volatile signed __int32 *v4; // rdi

  for ( i = *(_QWORD *)(a2 + 104); i != *(_QWORD *)(a2 + 96); *(_QWORD *)(a2 + 104) = i )
  {
    *(_QWORD *)(a2 + 104) = i;
    v4 = *(volatile signed __int32 **)(i + 8);
    if ( v4 && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
      if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    i += 32LL;
  }
  throw;
}
