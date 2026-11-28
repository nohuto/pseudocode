/*
 * XREFs of ??1ScopedWrite@ReaderWriterLock@@QEAA@XZ @ 0x18023F564
 * Callers:
 *     _CDataDeployment::_CDataDeployment_::_1_::dtor$3 @ 0x18023F54C (_CDataDeployment--_CDataDeployment_--_1_--dtor$3.c)
 *     _CDataDeployment::BeginSearch_::_1_::dtor$0 @ 0x18023FA1E (_CDataDeployment--BeginSearch_--_1_--dtor$0.c)
 *     _CDataDeployment::ResetSearch_::_1_::dtor$0 @ 0x180240008 (_CDataDeployment--ResetSearch_--_1_--dtor$0.c)
 *     _CSearchCompletedCallback::DisconnectCallback_::_1_::dtor$0 @ 0x180247845 (_CSearchCompletedCallback--DisconnectCallback_--_1_--dtor$0.c)
 *     _CUpdateSearcher::SearchCallback_::_1_::dtor$0 @ 0x180247B1F (_CUpdateSearcher--SearchCallback_--_1_--dtor$0.c)
 *     _CUpdateSearcher::StartSearch_::_1_::dtor$9 @ 0x180247E09 (_CUpdateSearcher--StartSearch_--_1_--dtor$9.c)
 *     _CUpdateSearcher::StartSearch_::_1_::dtor$0 @ 0x180247E15 (_CUpdateSearcher--StartSearch_--_1_--dtor$0.c)
 *     _CUpdateSearcher::StartSearch_::_1_::dtor$13 @ 0x180247EE3 (_CUpdateSearcher--StartSearch_--_1_--dtor$13.c)
 *     _CUpdateSearcher::StartSearch_::_1_::dtor$8 @ 0x180247EEF (_CUpdateSearcher--StartSearch_--_1_--dtor$8.c)
 *     _CUpdateSearcher::StopSearch_::_1_::dtor$0 @ 0x180247F8B (_CUpdateSearcher--StopSearch_--_1_--dtor$0.c)
 *     _CUpdateSearcher::TryEndSearch_::_1_::dtor$0 @ 0x180247FE9 (_CUpdateSearcher--TryEndSearch_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedWrite::~ScopedWrite(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
