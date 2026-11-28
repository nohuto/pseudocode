/*
 * XREFs of ??$SharedMemAllocObject@VCCacheTile@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheTile@@@@PEAPEAVCCacheTile@@@Z @ 0x180183CD4
 * Callers:
 *     ?TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHILD@@@Z @ 0x18018365C (-TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHI.c)
 * Callees:
 *     ?NewImpl@?$OFFSET@U?$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z @ 0x180074568 (-NewImpl@-$OFFSET@U-$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z.c)
 */

__int64 __fastcall SharedMemAllocObject<CCacheTile>(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rax

  v4 = (_DWORD *)OFFSET<OFFSET<CCacheDir>>::NewImpl(0x28uLL, a1, a2);
  if ( v4 )
  {
    v4[2] = 0;
    v4[3] = 0;
    v4[4] = -1;
    v4[5] = -1;
    v4[6] = -1;
    v4[7] = -1;
    v4[8] = -1;
    v4[9] = -1;
    *v4 = 11316231;
  }
  if ( a3 )
    *a3 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
