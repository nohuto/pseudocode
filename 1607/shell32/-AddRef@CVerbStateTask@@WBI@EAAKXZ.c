/*
 * XREFs of ?AddRef@CVerbStateTask@@WBI@EAAKXZ @ 0x1801B60E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CVerbStateTask::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 24));
}
