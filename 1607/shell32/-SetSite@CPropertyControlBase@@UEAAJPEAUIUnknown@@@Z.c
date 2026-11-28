/*
 * XREFs of ?SetSite@CPropertyControlBase@@UEAAJPEAUIUnknown@@@Z @ 0x1804202D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::SetSite(CPropertyControlBase *this, struct IUnknown *a2)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6,
      (char *)this + 80);
  IUnknown_Set((IUnknown **)this + 1, a2);
  return 0LL;
}
