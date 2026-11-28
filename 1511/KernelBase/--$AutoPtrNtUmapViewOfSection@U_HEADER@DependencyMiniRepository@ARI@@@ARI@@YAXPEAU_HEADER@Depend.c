/*
 * XREFs of ??$AutoPtrNtUmapViewOfSection@U_HEADER@DependencyMiniRepository@ARI@@@ARI@@YAXPEAU_HEADER@DependencyMiniRepository@0@@Z @ 0x18006A60C
 * Callers:
 *     OpenPackageInfoByFullNameForUser @ 0x180033820 (OpenPackageInfoByFullNameForUser.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800B9708 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ARI::AutoPtrNtUmapViewOfSection<ARI::DependencyMiniRepository::_HEADER>(PVOID BaseAddress)
{
  NTSTATUS result; // eax

  if ( BaseAddress )
    return NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
  return result;
}
