/*
 * XREFs of memcmp_0 @ 0x14002B1B6
 * Callers:
 *     ?WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z @ 0x140036BD0 (-WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z.c)
 *     RegValChoice_GetAndCompareRegValues @ 0x14004E39C (RegValChoice_GetAndCompareRegValues.c)
 *     ?CompareSIDs@@YAHPEAX0@Z @ 0x140055738 (-CompareSIDs@@YAHPEAX0@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}
