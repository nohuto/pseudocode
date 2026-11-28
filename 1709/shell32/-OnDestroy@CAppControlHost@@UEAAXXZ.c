/*
 * XREFs of ?OnDestroy@CAppControlHost@@UEAAXXZ @ 0x1800F5750
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppControlHost::OnDestroy(CAppControlHost *this)
{
  __int64 v2; // rcx

  DirectUI::Element::RemoveListener(
    this,
    (struct DirectUI::IElementListener *)(((unsigned __int64)this + 320) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  *((_BYTE *)this + 336) = 1;
  v2 = *((_QWORD *)this + 41);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 41);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 43);
  HWNDFloat::OnDestroy(this);
}
