/*
 * XREFs of ?AddRef@CVerbStateTask@@WBI@EAAKXZ @ 0x18017BE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CVerbStateTask::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 24));
}
