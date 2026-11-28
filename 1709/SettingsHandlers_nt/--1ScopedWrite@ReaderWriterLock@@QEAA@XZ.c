/*
 * XREFs of ??1ScopedWrite@ReaderWriterLock@@QEAA@XZ @ 0x1801FC59C
 * Callers:
 *     _CDataDeployment::_CDataDeployment_::_1_::dtor$3 @ 0x1801FC584 (_CDataDeployment--_CDataDeployment_--_1_--dtor$3.c)
 *     _CDataDeployment::BeginSearch_::_1_::dtor$0 @ 0x1801FCA48 (_CDataDeployment--BeginSearch_--_1_--dtor$0.c)
 *     _CDataDeployment::ResetSearch_::_1_::dtor$0 @ 0x1801FCF78 (_CDataDeployment--ResetSearch_--_1_--dtor$0.c)
 *     _CSearchCompletedCallback::DisconnectCallback_::_1_::dtor$0 @ 0x18022BB1A (_CSearchCompletedCallback--DisconnectCallback_--_1_--dtor$0.c)
 *     _CUpdateSearcher::SearchCallback_::_1_::dtor$0 @ 0x18022BD6F (_CUpdateSearcher--SearchCallback_--_1_--dtor$0.c)
 *     _CUpdateSearcher::StartSearch_::_1_::dtor$0 @ 0x18022C008 (_CUpdateSearcher--StartSearch_--_1_--dtor$0.c)
 *     _CUpdateSearcher::StopSearch_::_1_::dtor$0 @ 0x18022C103 (_CUpdateSearcher--StopSearch_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedWrite::~ScopedWrite(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
