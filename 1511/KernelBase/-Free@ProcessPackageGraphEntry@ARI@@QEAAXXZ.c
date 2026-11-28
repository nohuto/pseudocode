/*
 * XREFs of ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x180033F40
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x180033A48 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180033F6C (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180034BE4 (-Free@ARI@@YAXPEAX@Z.c)
 */

void __fastcall ARI::ProcessPackageGraphEntry::Free(ARI **this, void *a2)
{
  if ( *(_BYTE *)this )
    ARI::Free(this[1], a2);
  this[1] = 0LL;
}
