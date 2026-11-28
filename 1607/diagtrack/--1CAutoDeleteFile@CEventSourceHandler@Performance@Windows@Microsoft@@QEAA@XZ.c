/*
 * XREFs of ??1CAutoDeleteFile@CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@XZ @ 0x180143648
 * Callers:
 *     _Microsoft::Windows::Performance::CEventSourceHandler::LoadProvider_Performance::DelayLoad::CFakeSRWLock__::_1_::dtor$0 @ 0x180142B03 (_Microsoft--Windows--Performance--CEventSourceHandler--LoadProvider_Performance--DelayLoad--CFak.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Windows::Performance::CEventSourceHandler::CAutoDeleteFile::~CAutoDeleteFile(LPCWSTR *this)
{
  DeleteFileW(*this);
}
