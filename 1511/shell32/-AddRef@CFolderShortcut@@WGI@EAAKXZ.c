/*
 * XREFs of ?AddRef@CFolderShortcut@@WGI@EAAKXZ @ 0x18017B690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderShortcut::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 104));
}
