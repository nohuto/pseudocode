/*
 * XREFs of _Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer_::_1_::dtor$3 @ 0x180131040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::TriggerBufferMonitor>::~unique_ptr<Microsoft::Diagnostics::TriggerBufferMonitor>(
           (Microsoft::Diagnostics::TriggerBufferMonitor **)(*(_QWORD *)(a2 + 128) + 136LL),
           a2);
}
