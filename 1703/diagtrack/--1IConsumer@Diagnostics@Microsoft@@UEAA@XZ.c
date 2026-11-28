/*
 * XREFs of ??1IConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800780C4
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$1 @ 0x180090CF9 (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CETWConsumer::_CETWConsumer_::_1_::dtor$0 @ 0x180153BDE (_Microsoft--Diagnostics--CETWConsumer--_CETWConsumer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::CAgentETWConsumer_::_1_::dtor$1 @ 0x180159920 (_Microsoft--Diagnostics--CAgentETWConsumer--CAgentETWConsumer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAgentETWConsumer::_CAgentETWConsumer_::_1_::dtor$0 @ 0x180159C4F (_Microsoft--Diagnostics--CAgentETWConsumer--_CAgentETWConsumer_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IConsumer::~IConsumer(Microsoft::Diagnostics::IConsumer *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IConsumer::`vftable';
}
