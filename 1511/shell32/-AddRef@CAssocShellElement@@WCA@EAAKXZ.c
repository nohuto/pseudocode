/*
 * XREFs of ?AddRef@CAssocShellElement@@WCA@EAAKXZ @ 0x180175D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAssocShellElement::AddRef(__int64 a1)
{
  return CAssocSyncRootShellElement::AddRef((CAssocSyncRootShellElement *)(a1 - 32));
}
