/*
 * XREFs of _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$1 @ 0x180147B2F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTpRequestMessage::_CTpRequestMessage_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CList<CTpRequestSection *>::~CList<CTpRequestSection *>(*(_QWORD *)(a2 + 96) + 8LL);
}
