/*
 * XREFs of ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x1803C235C
 * Callers:
 *     ?Release@CCDBurnFolderPropertyStore@@UEAAKXZ @ 0x1803C33B0 (-Release@CCDBurnFolderPropertyStore@@UEAAKXZ.c)
 *     ?Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ @ 0x1803C3420 (-Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CMergedFolder@@UEAAKXZ @ 0x1802F34E0 (-Release@CMergedFolder@@UEAAKXZ.c)
 */

CMergedFolder *__fastcall SafeRelease<CCDBurnFolder>(CMergedFolder **a1)
{
  CMergedFolder *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CMergedFolder *)CMergedFolder::Release(result);
  return result;
}
