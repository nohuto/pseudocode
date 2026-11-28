/*
 * XREFs of ?AddRef@CPlayExecute@@WHA@EAAKXZ @ 0x1801B60F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CPlayExecute::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 112));
}
