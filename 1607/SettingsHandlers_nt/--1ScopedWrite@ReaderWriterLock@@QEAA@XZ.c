/*
 * XREFs of ??1ScopedWrite@ReaderWriterLock@@QEAA@XZ @ 0x18029C6D0
 * Callers:
 *     _CDataDeployment::_CDataDeployment_::_1_::dtor$3 @ 0x18029C6AB (_CDataDeployment--_CDataDeployment_--_1_--dtor$3.c)
 *     _CDataDeployment::BeginSearch_::_1_::dtor$0 @ 0x18029CBF4 (_CDataDeployment--BeginSearch_--_1_--dtor$0.c)
 *     _CDataDeployment::ResetSearch_::_1_::dtor$0 @ 0x18029D1D4 (_CDataDeployment--ResetSearch_--_1_--dtor$0.c)
 *     _CSearchCompletedCallback::DisconnectCallback_::_1_::dtor$0 @ 0x1802A50ED (_CSearchCompletedCallback--DisconnectCallback_--_1_--dtor$0.c)
 *     _CUpdateSearcher::SearchCallback_::_1_::dtor$0 @ 0x1802A5437 (_CUpdateSearcher--SearchCallback_--_1_--dtor$0.c)
 *     _CUpdateSearcher::StartSearch_::_1_::dtor$9 @ 0x1802A571F (_CUpdateSearcher--StartSearch_--_1_--dtor$9.c)
 *     _CUpdateSearcher::StartSearch_::_1_::dtor$0 @ 0x1802A572B (_CUpdateSearcher--StartSearch_--_1_--dtor$0.c)
 *     _CUpdateSearcher::StartSearch_::_1_::dtor$13 @ 0x1802A57F9 (_CUpdateSearcher--StartSearch_--_1_--dtor$13.c)
 *     _CUpdateSearcher::StartSearch_::_1_::dtor$8 @ 0x1802A5805 (_CUpdateSearcher--StartSearch_--_1_--dtor$8.c)
 *     _CUpdateSearcher::StopSearch_::_1_::dtor$0 @ 0x1802A58A7 (_CUpdateSearcher--StopSearch_--_1_--dtor$0.c)
 *     _CUpdateSearcher::TryEndSearch_::_1_::dtor$0 @ 0x1802A590D (_CUpdateSearcher--TryEndSearch_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedWrite::~ScopedWrite(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
