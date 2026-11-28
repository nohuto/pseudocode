/*
 * XREFs of ??1CoInitializeWrapper@@QEAA@XZ @ 0x1800B9F0C
 * Callers:
 *     _Microsoft::Diagnostics::CCreateSifAction::Execute_::_1_::dtor$0 @ 0x1800F76E4 (_Microsoft--Diagnostics--CCreateSifAction--Execute_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall CoInitializeWrapper::~CoInitializeWrapper()
{
  CoUninitialize();
}
