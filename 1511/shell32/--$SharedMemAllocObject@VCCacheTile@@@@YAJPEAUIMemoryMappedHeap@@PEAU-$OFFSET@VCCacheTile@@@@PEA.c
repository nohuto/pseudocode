/*
 * XREFs of ??$SharedMemAllocObject@VCCacheTile@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheTile@@@@PEAPEAVCCacheTile@@@Z @ 0x18015898C
 * Callers:
 *     ?TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHILD@@@Z @ 0x18015832C (-TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHI.c)
 * Callees:
 *     ?NewImpl@?$OFFSET@U?$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z @ 0x1800C5E18 (-NewImpl@-$OFFSET@U-$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z.c)
 */

__int64 __fastcall SharedMemAllocObject<CCacheTile>(__int64 a1, _DWORD *a2, __int64 *a3)
{
  __int64 v4; // rax

  v4 = OFFSET<OFFSET<CCacheDir>>::NewImpl(0x54uLL, a1, a2);
  if ( v4 )
  {
    *(_DWORD *)(v4 + 8) = 0;
    *(_DWORD *)(v4 + 20) = -1;
    *(_DWORD *)(v4 + 12) = 0xFFFFFF;
    *(_DWORD *)(v4 + 16) = 15126632;
    *(_DWORD *)(v4 + 32) = -1;
    *(_DWORD *)(v4 + 36) = -1;
    *(_DWORD *)(v4 + 40) = -1;
    *(_DWORD *)(v4 + 44) = -1;
    *(_DWORD *)(v4 + 48) = -1;
    *(_DWORD *)(v4 + 52) = -1;
    *(_DWORD *)(v4 + 56) = -1;
    *(_DWORD *)(v4 + 60) = -1;
    *(_DWORD *)(v4 + 64) = -1;
    *(_DWORD *)(v4 + 68) = -1;
    *(_DWORD *)(v4 + 72) = -1;
    *(_DWORD *)(v4 + 76) = -1;
    *(_DWORD *)(v4 + 80) = -1;
    *(_DWORD *)v4 = 11316231;
    *(_QWORD *)(v4 + 24) = 0LL;
  }
  if ( a3 )
    *a3 = v4;
  return v4 == 0 ? 0x8007000E : 0;
}
