/*
 * XREFs of ??$_Destroy_range@V?$allocator@VProperty@NetSetup2@@@std@@PEAVProperty@NetSetup2@@@std@@YAXPEAVProperty@NetSetup2@@0AEAU?$_Wrap_alloc@V?$allocator@VProperty@NetSetup2@@@std@@@0@@Z @ 0x1801113D4
 * Callers:
 *     _std::_Uninitialized_copy_al_unchecked_NetSetup2::Property_____ptr64_NetSetup2::Property_____ptr64_std::allocator_NetSetup2::Property____::_1_::catch$5 @ 0x180179A51 (_std--_Uninitialized_copy_al_unchecked_NetSetup2--Property_____ptr64_NetSetup2--Pro_ea_180179A51.c)
 * Callees:
 *     ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x180039E64 (-_Tidy@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<NetSetup2::Property>,NetSetup2::Property *>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::vector<enum StorageBufferType>::_Tidy(v3 + 24);
      v3 += 48LL;
    }
    while ( v3 != a2 );
  }
}
