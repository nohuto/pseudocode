/*
 * XREFs of ??1ScopedRead@ReaderWriterLock@@QEAA@XZ @ 0x1802295C4
 * Callers:
 *     _CDataDeployment::WUSearchCompleted_CB_::_1_::dtor$0 @ 0x18022A454 (_CDataDeployment--WUSearchCompleted_CB_--_1_--dtor$0.c)
 *     _CSearchCompletedCallback::Invoke_::_1_::dtor$0 @ 0x1802331BB (_CSearchCompletedCallback--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedRead::~ScopedRead(PSRWLOCK *this)
{
  ReleaseSRWLockShared(*this);
}
