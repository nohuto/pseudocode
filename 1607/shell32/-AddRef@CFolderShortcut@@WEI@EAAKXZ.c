/*
 * XREFs of ?AddRef@CFolderShortcut@@WEI@EAAKXZ @ 0x1801B8570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFolderShortcut::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 72));
}
