/*
 * XREFs of ??1CoInitializeWrapper@@QEAA@XZ @ 0x1800C89C8
 * Callers:
 *     _Microsoft::Diagnostics::CCreateSifActionDef::Execute_::_1_::dtor$1 @ 0x180085849 (_Microsoft--Diagnostics--CCreateSifActionDef--Execute_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CCensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$0 @ 0x18008915E (_Microsoft--Diagnostics--CCensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CCreateSifActionDef::Parse_::_1_::dtor$0 @ 0x180190061 (_Microsoft--Diagnostics--CCreateSifActionDef--Parse_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall CoInitializeWrapper::~CoInitializeWrapper()
{
  CoUninitialize();
}
