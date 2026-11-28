/*
 * XREFs of ?AddRef@CFolderShortcut@@WFI@EAAKXZ @ 0x1801B2760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFolderShortcut::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 88));
}
