/*
 * XREFs of ??1ScopedWrite@ReaderWriterLock@@QEAA@XZ @ 0x180189A0C
 * Callers:
 *     _IsGameManager::UpdateGameDVRKGLCopy_::_1_::dtor$3 @ 0x18013C20A (_IsGameManager--UpdateGameDVRKGLCopy_--_1_--dtor$3.c)
 *     _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$3 @ 0x18013C23A (_IsGameManager--LoadKGLFromGameDVRFolder_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedWrite::~ScopedWrite(ReaderWriterLock::ScopedWrite *this)
{
  ReleaseSRWLockExclusive(&this->m_lock->m_srwLock);
}
