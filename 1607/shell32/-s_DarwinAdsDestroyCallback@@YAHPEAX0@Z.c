/*
 * XREFs of ?s_DarwinAdsDestroyCallback@@YAHPEAX0@Z @ 0x180142F70
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCDarwinAd@@QEAAPEAXI@Z @ 0x180142F90 (--_GCDarwinAd@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall s_DarwinAdsDestroyCallback(CDarwinAd *p, void *pData)
{
  if ( p )
    CDarwinAd::`scalar deleting destructor'(p, (unsigned int)pData);
  return 1LL;
}
