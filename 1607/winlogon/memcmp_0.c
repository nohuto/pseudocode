/*
 * XREFs of memcmp_0 @ 0x14002E526
 * Callers:
 *     ?WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z @ 0x14003AA6C (-WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x14004C374 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     RegValChoice_GetAndCompareRegValues @ 0x1400619A4 (RegValChoice_GetAndCompareRegValues.c)
 *     ?CompareSIDs@@YAHPEAX0@Z @ 0x140068F88 (-CompareSIDs@@YAHPEAX0@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}
