/*
 * XREFs of ?SetSite@CTrackShellMenu@@UEAAJPEAUIUnknown@@@Z @ 0x1804977B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18009BECC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTrackShellMenu::SetSite(ElementWrapper **this, struct IUnknown *a2)
{
  _QWORD *v2; // rbx

  v2 = this + 5;
  SafeRelease<IUnknown>(this + 5);
  *v2 = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  return 0LL;
}
