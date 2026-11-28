/*
 * XREFs of ?AddRef@CEnumThread@@W7EAAKXZ @ 0x180178780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CEnumThread::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 8));
}
