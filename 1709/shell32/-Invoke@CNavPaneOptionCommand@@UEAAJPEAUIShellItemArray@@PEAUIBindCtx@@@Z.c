/*
 * XREFs of ?Invoke@CNavPaneOptionCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18029D3B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNavPaneOptionCommand::Invoke(
        __int64 (__fastcall **this)(CNavPaneOptionCommand *, struct IShellItemArray *, struct IBindCtx *),
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v4; // eax

  v4 = this[8]((CNavPaneOptionCommand *)this, a2, a3);
  return ((__int64 (__fastcall *)(bool))this[9])(v4 == 0);
}
