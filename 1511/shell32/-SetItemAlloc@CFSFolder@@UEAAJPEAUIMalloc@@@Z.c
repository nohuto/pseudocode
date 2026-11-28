/*
 * XREFs of ?SetItemAlloc@CFSFolder@@UEAAJPEAUIMalloc@@@Z @ 0x1804233F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::SetItemAlloc(IUnknown **this, struct IMalloc *a2)
{
  IUnknown_Set(this + 58, a2);
  return 0LL;
}
