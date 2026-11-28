/*
 * XREFs of ?SetSite@CRatingsControl@@UEAAJPEAUIUnknown@@@Z @ 0x1803E8BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRatingsControl::SetSite(CRatingsControl *this, struct IUnknown *a2)
{
  SafeRelease<IUnknown>((CPropertyValue **)this + 5);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6,
      (char *)this + 48);
    IUnknown_Set((IUnknown **)this + 5, a2);
  }
  return 0LL;
}
