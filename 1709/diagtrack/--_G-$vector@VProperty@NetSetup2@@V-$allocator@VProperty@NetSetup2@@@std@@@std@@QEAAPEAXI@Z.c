/*
 * XREFs of ??_G?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z @ 0x18011177C
 * Callers:
 *     ??1?$Optional@VFilterDriver@NetSetup2@@@details@NetSetup2@@QEAA@XZ @ 0x180111490 (--1-$Optional@VFilterDriver@NetSetup2@@@details@NetSetup2@@QEAA@XZ.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180113160 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x180113AA0 (-StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x180039E64 (-_Tidy@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ.c)
 */

char **__fastcall std::vector<NetSetup2::Property>::`scalar deleting destructor'(char **Block)
{
  char *v1; // rdi
  char *v3; // rsi

  v1 = *Block;
  if ( *Block )
  {
    v3 = Block[1];
    while ( v1 != v3 )
    {
      std::vector<enum StorageBufferType>::_Tidy((__int64)(v1 + 24));
      v1 += 48;
    }
    std::_Deallocate(*Block, (Block[2] - *Block) / 48, 0x30uLL);
    *Block = 0LL;
    Block[1] = 0LL;
    Block[2] = 0LL;
  }
  operator delete(Block);
  return Block;
}
