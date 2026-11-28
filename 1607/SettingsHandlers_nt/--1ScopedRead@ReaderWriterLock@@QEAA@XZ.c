/*
 * XREFs of ??1ScopedRead@ReaderWriterLock@@QEAA@XZ @ 0x18029C6C0
 * Callers:
 *     _CDataDeployment::WUSearchCompleted_CB_::_1_::dtor$0 @ 0x18029D522 (_CDataDeployment--WUSearchCompleted_CB_--_1_--dtor$0.c)
 *     _CSearchCompletedCallback::Invoke_::_1_::dtor$0 @ 0x1802A51D3 (_CSearchCompletedCallback--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedRead::~ScopedRead(PSRWLOCK *this)
{
  ReleaseSRWLockShared(*this);
}
