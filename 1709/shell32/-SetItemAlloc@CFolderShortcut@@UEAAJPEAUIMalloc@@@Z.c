/*
 * XREFs of ?SetItemAlloc@CFolderShortcut@@UEAAJPEAUIMalloc@@@Z @ 0x180353770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderShortcut::SetItemAlloc(IUnknown **this, struct IMalloc *a2)
{
  IUnknown_Set(this + 14, a2);
  return 0LL;
}
