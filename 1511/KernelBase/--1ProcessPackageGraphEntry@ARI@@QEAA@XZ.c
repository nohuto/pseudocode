/*
 * XREFs of ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180033F6C
 * Callers:
 *     ClosePackageInfo @ 0x180034C10 (ClosePackageInfo.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800B9708 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x180033F40 (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180034BE4 (-Free@ARI@@YAXPEAX@Z.c)
 */

void __fastcall ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry(ARI **this, void *a2)
{
  void *v3; // rdx
  void *v4; // rdx

  ARI::ProcessPackageGraphEntry::Free(this, a2);
  ARI::Free(this[11], v3);
  ARI::Free(this[9], v4);
}
