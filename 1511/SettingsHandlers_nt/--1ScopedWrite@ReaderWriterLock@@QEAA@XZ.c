/*
 * XREFs of ??1ScopedWrite@ReaderWriterLock@@QEAA@XZ @ 0x1802295D4
 * Callers:
 *     _CDataDeployment::_CDataDeployment_::_1_::dtor$3 @ 0x1802295B0 (_CDataDeployment--_CDataDeployment_--_1_--dtor$3.c)
 *     _CDataDeployment::BeginSearch_::_1_::dtor$0 @ 0x180229AF4 (_CDataDeployment--BeginSearch_--_1_--dtor$0.c)
 *     _CDataDeployment::ResetSearch_::_1_::dtor$0 @ 0x18022A0DC (_CDataDeployment--ResetSearch_--_1_--dtor$0.c)
 *     _CSearchCompletedCallback::DisconnectCallback_::_1_::dtor$0 @ 0x1802330D9 (_CSearchCompletedCallback--DisconnectCallback_--_1_--dtor$0.c)
 *     _CUpdateSearcher::SearchCallback_::_1_::dtor$0 @ 0x180233421 (_CUpdateSearcher--SearchCallback_--_1_--dtor$0.c)
 *     _CUpdateSearcher::StartSearch_::_1_::dtor$9 @ 0x180233705 (_CUpdateSearcher--StartSearch_--_1_--dtor$9.c)
 *     _CUpdateSearcher::StartSearch_::_1_::dtor$0 @ 0x180233711 (_CUpdateSearcher--StartSearch_--_1_--dtor$0.c)
 *     _CUpdateSearcher::StartSearch_::_1_::dtor$13 @ 0x1802337DF (_CUpdateSearcher--StartSearch_--_1_--dtor$13.c)
 *     _CUpdateSearcher::StartSearch_::_1_::dtor$8 @ 0x1802337EB (_CUpdateSearcher--StartSearch_--_1_--dtor$8.c)
 *     _CUpdateSearcher::StopSearch_::_1_::dtor$0 @ 0x18023389D (_CUpdateSearcher--StopSearch_--_1_--dtor$0.c)
 *     _CUpdateSearcher::TryEndSearch_::_1_::dtor$0 @ 0x180233901 (_CUpdateSearcher--TryEndSearch_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedWrite::~ScopedWrite(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
