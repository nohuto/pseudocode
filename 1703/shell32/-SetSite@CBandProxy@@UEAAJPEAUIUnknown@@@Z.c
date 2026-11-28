/*
 * XREFs of ?SetSite@CBandProxy@@UEAAJPEAUIUnknown@@@Z @ 0x1800F84A0
 * Callers:
 *     ?SetSite@CBandProxy@@W7EAAJPEAUIUnknown@@@Z @ 0x180116510 (-SetSite@CBandProxy@@W7EAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 */

__int64 __fastcall CBandProxy::SetSite(CBandProxy *this, struct IUnknown *a2)
{
  *((_DWORD *)this + 9) = 0;
  SafeRelease<IShellFolder3>((__int64 *)this + 5);
  IUnknown_Set((IUnknown **)this + 2, a2);
  return 0LL;
}
