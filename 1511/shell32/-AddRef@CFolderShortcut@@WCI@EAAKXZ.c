/*
 * XREFs of ?AddRef@CFolderShortcut@@WCI@EAAKXZ @ 0x180178790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderShortcut::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 40));
}
