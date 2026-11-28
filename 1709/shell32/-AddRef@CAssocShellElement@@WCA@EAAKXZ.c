/*
 * XREFs of ?AddRef@CAssocShellElement@@WCA@EAAKXZ @ 0x180113F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocShellElement::AddRef(__int64 a1)
{
  return CAssocSyncRootShellElement::AddRef((CAssocSyncRootShellElement *)(a1 - 32));
}
