/*
 * XREFs of ??1IConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800053A0
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioCacheLRU_::_1_::dtor$0 @ 0x1800E5388 (_Microsoft--Diagnostics--ScenarioCacheLRU--ScenarioCacheLRU_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioCacheLRU::_ScenarioCacheLRU_::_1_::dtor$0 @ 0x1800E55DC (_Microsoft--Diagnostics--ScenarioCacheLRU--_ScenarioCacheLRU_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$0 @ 0x18011FDA5 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::_ETWConsumer_::_1_::dtor$0 @ 0x180120729 (_Microsoft--Diagnostics--ETWConsumer--_ETWConsumer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$0 @ 0x18012CC07 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::_AgentETWConsumer_::_1_::dtor$0 @ 0x18012D0DA (_Microsoft--Diagnostics--AgentETWConsumer--_AgentETWConsumer_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IConsumer::~IConsumer(Microsoft::Diagnostics::IConsumer *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioCache::`vftable';
}
