/*
 * XREFs of ??1CoInitializeWrapper@@QEAA@XZ @ 0x180030BC8
 * Callers:
 *     _Microsoft::Diagnostics::CreateSifActionDef::Execute_::_1_::dtor$1 @ 0x1800155E9 (_Microsoft--Diagnostics--CreateSifActionDef--Execute_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$0 @ 0x180173A61 (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CreateSifActionDef::Parse_::_1_::dtor$0 @ 0x1801A0FD1 (_Microsoft--Diagnostics--CreateSifActionDef--Parse_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall CoInitializeWrapper::~CoInitializeWrapper()
{
  CoUninitialize();
}
