/*
 * XREFs of ??1CTpMessage@@UEAA@XZ @ 0x18005309C
 * Callers:
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$0 @ 0x18010584D (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CTpMessage::~CTpMessage(CTpMessage *this)
{
  *(_QWORD *)this = &CTpMessage::`vftable';
}
