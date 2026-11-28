/*
 * XREFs of ?AddRef@CFolderShortcut@@WDI@EAAKXZ @ 0x180112E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderShortcut::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 56));
}
