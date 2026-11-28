/*
 * XREFs of ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18001FAA8
 * Callers:
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x18001F3BC (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     OpenPackageInfoByFullNameForUser @ 0x1800206C0 (OpenPackageInfoByFullNameForUser.c)
 *     ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180066D58 (-Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180066E64 (-LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAV.c)
 *     RefreshPackageInfo @ 0x1800CAFD0 (RefreshPackageInfo.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall ARI::Allocate<unsigned char>(SIZE_T a1)
{
  if ( is_mul_ok(a1, 1uLL) )
    return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, (a1 * (unsigned __int128)1uLL) >> 64, a1);
  else
    return 0LL;
}
