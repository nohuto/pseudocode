/*
 * XREFs of ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z @ 0x18025247C
 * Callers:
 *     ??_GCThumbnailLookupTable@@QEAAPEAXI@Z @ 0x180252510 (--_GCThumbnailLookupTable@@QEAAPEAXI@Z.c)
 *     ?Release@CComposeCallback@@UEAAKXZ @ 0x180253B70 (-Release@CComposeCallback@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CTLTStore@@UEAAKXZ @ 0x180253C70 (-Release@CTLTStore@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CTLTStore>(CTLTStore **a1)
{
  CTLTStore *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CTLTStore::Release(v1);
  return (int)v1;
}
