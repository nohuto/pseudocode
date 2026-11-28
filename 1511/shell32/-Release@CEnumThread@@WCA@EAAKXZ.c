/*
 * XREFs of ?Release@CEnumThread@@WCA@EAAKXZ @ 0x180176B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CEnumThread::Release(__int64 a1)
{
  return CVerbStateTask::Release((CVerbStateTask *)(a1 - 32));
}
