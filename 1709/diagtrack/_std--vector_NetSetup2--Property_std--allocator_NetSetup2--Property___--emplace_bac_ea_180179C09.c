/*
 * XREFs of _std::vector_NetSetup2::Property_std::allocator_NetSetup2::Property___::emplace_back__NETSETUPPROPERTY_const_&___ptr64__::_1_::catch$82 @ 0x180179C09
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x180039E64 (-_Tidy@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ.c)
 */

void __fastcall __noreturn std::vector_NetSetup2::Property_std::allocator_NetSetup2::Property___::emplace_back__NETSETUPPROPERTY_const_____ptr64__::_1_::catch_82(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 144);
  if ( *(_BYTE *)(a2 + 128) )
    std::vector<enum StorageBufferType>::_Tidy((__int64)&v3[48 * *(_QWORD *)(a2 + 48) + 24]);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 152), 0x30uLL);
  throw;
}
