/*
 * XREFs of ?s_ClearEntry@CItemStore@@CAHPEAUITEMENTRY@@PEAX@Z @ 0x1803C0220
 * Callers:
 *     ?DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z @ 0x1803BD980 (-DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z @ 0x1800159EC (--$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CItemStore::s_ClearEntry(void *p, void *pData)
{
  if ( p )
  {
    SafeRelease<IChildId>((CChildId **)p);
    SafeRelease<IUnknown>((CPropertyValue **)p + 1);
    SafeRelease<IShellItemArray>((__int64 *)p + 3);
    LocalFree(*((HLOCAL *)p + 6));
    memset_0(p, 0, 0x48uLL);
  }
  return 1LL;
}
