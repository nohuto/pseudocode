/*
 * XREFs of _Microsoft::Diagnostics::CTriggerBuffer::CTriggerBuffer_::_1_::dtor$0 @ 0x1800970EC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CTriggerBuffer::CTriggerBuffer_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::queue<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::~queue<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>(*(_QWORD *)(a2 + 64));
}
