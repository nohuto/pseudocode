/*
 * XREFs of memcmp_0 @ 0x18007D658
 * Callers:
 *     ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x18000BB6C (-Equals@String@Common@@SAHPEBGK0K@Z.c)
 *     ?IsStringProhibitedEquals@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180013BF0 (-IsStringProhibitedEquals@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 *     ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180013DD0 (-PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 *     PerfpCompareCounterSets @ 0x180072FB0 (PerfpCompareCounterSets.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}
