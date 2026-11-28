/*
 * XREFs of ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x1800906D8
 * Callers:
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800C9120 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800C91E0 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x1804C7FC0 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SafeRelease<CAutoColorImageData>(CAutoColorImageData **a1)
{
  CAutoColorImageData *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CAutoColorImageData::Release(v1);
  return (int)v1;
}
