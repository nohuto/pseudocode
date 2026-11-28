/*
 * XREFs of ??1CTpMessage@@UEAA@XZ @ 0x180078110
 * Callers:
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$0 @ 0x180164A79 (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CTpMessage::~CTpMessage(CTpMessage *this)
{
  *(_QWORD *)this = &CTpMessage::`vftable';
}
