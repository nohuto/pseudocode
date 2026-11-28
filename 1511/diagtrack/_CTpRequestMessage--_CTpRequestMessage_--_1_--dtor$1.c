/*
 * XREFs of _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$1 @ 0x180091938
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTpRequestMessage::_CTpRequestMessage_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return CList<CTpRequestSection *>::~CList<CTpRequestSection *>(*(_QWORD *)(a2 + 64) + 8LL);
}
