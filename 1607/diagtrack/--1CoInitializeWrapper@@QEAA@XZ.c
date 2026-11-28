/*
 * XREFs of ??1CoInitializeWrapper@@QEAA@XZ @ 0x18007BAA4
 * Callers:
 *     _Microsoft::Diagnostics::CCensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$0 @ 0x180055D6A (_Microsoft--Diagnostics--CCensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CCreateSifAction::Execute_::_1_::dtor$1 @ 0x180135745 (_Microsoft--Diagnostics--CCreateSifAction--Execute_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CCreateSifAction::Parse_::_1_::dtor$0 @ 0x180135B95 (_Microsoft--Diagnostics--CCreateSifAction--Parse_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall CoInitializeWrapper::~CoInitializeWrapper()
{
  CoUninitialize();
}
