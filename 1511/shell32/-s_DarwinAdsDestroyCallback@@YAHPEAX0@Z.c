/*
 * XREFs of ?s_DarwinAdsDestroyCallback@@YAHPEAX0@Z @ 0x180011860
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCDarwinAd@@QEAAPEAXI@Z @ 0x180011880 (--_GCDarwinAd@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall s_DarwinAdsDestroyCallback(CDarwinAd *p, void *pData)
{
  if ( p )
    CDarwinAd::`scalar deleting destructor'(p, (unsigned int)pData);
  return 1LL;
}
