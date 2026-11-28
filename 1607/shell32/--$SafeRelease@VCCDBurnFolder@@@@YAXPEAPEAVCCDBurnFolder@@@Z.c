/*
 * XREFs of ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x1803813E0
 * Callers:
 *     ?Release@CCDBurnFolderPropertyStore@@UEAAKXZ @ 0x1803823A0 (-Release@CCDBurnFolderPropertyStore@@UEAAKXZ.c)
 *     ?Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ @ 0x180382410 (-Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CMergedFolder@@UEAAKXZ @ 0x180382470 (-Release@CMergedFolder@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CCDBurnFolder>(CMergedFolder **a1)
{
  CMergedFolder *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CMergedFolder::Release(v1);
  return (int)v1;
}
