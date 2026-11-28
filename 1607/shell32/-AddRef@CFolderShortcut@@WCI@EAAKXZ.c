/*
 * XREFs of ?AddRef@CFolderShortcut@@WCI@EAAKXZ @ 0x1801BA2B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFolderShortcut::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 40));
}
