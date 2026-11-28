/*
 * XREFs of ?DSA_ClearTopViewEntry@@YAHPEAUTOPVIEWENTRY@@PEAX@Z @ 0x1801DDD30
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall DSA_ClearTopViewEntry(__int64 *p, void *pData)
{
  if ( p )
    SafeRelease<IUpdatableItemSet>(p + 3);
  return 1LL;
}
