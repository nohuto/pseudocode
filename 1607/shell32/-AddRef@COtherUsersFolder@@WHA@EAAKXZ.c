/*
 * XREFs of ?AddRef@COtherUsersFolder@@WHA@EAAKXZ @ 0x1801B8580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall COtherUsersFolder::AddRef(__int64 a1)
{
  return CContextMenuForwarder::AddRef((CContextMenuForwarder *)(a1 - 112));
}
