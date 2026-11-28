/*
 * XREFs of ?AddRef@CVerbStateTask@@WBA@EAAKXZ @ 0x180181520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CVerbStateTask::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 16));
}
