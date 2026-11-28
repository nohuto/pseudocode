/*
 * XREFs of ??1ScopedRead@ReaderWriterLock@@QEAA@XZ @ 0x180189A00
 * Callers:
 *     _IsGameManager::CheckKGLForIsGameFromAppId_::_1_::dtor$0 @ 0x18013C0F6 (_IsGameManager--CheckKGLForIsGameFromAppId_--_1_--dtor$0.c)
 *     _IsGameManager::CheckKGLForIsGameFromProcessId_::_1_::dtor$0 @ 0x18013C17A (_IsGameManager--CheckKGLForIsGameFromProcessId_--_1_--dtor$0.c)
 *     _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$4 @ 0x18013C246 (_IsGameManager--LoadKGLFromGameDVRFolder_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedRead::~ScopedRead(ReaderWriterLock::ScopedRead *this)
{
  ReleaseSRWLockShared(&this->m_lock->m_srwLock);
}
