/*
 * XREFs of ?s_ClearEntry@CItemStore@@CAHPEAUITEMENTRY@@PEAX@Z @ 0x1802FCF10
 * Callers:
 *     ?DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z @ 0x1802FA210 (-DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CItemStore::s_ClearEntry(void *p, void *pData)
{
  if ( p )
  {
    SafeRelease<IUpdatableItemSet>((__int64 *)p);
    SafeRelease<IUnknown>((CRecycleBinManager **)p + 1);
    SafeRelease<IUpdatableItemSet>((__int64 *)p + 3);
    LocalFree(*((HLOCAL *)p + 6));
    memset_0(p, 0, 0x48uLL);
  }
  return 1LL;
}
