/*
 * XREFs of ?AddRef@CFolderShortcut@@WFA@EAAKXZ @ 0x180118D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderShortcut::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 80));
}
