/*
 * XREFs of ??1CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@XZ @ 0x1803168CC
 * Callers:
 *     _NotesManager::NotesManager_::_1_::dtor$14 @ 0x180112E9C (_NotesManager--NotesManager_--_1_--dtor$14.c)
 *     _NotesManager::NotesManager_::_1_::dtor$15 @ 0x180112EAF (_NotesManager--NotesManager_--_1_--dtor$15.c)
 *     _NotesManager::SetNotesThumbnail_::_1_::dtor$1 @ 0x18031C987 (_NotesManager--SetNotesThumbnail_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall SpatialDataReadWriteUtils::CoMemoryBuffer::~CoMemoryBuffer(
        SpatialDataReadWriteUtils::CoMemoryBuffer *this)
{
  unsigned __int8 *obj; // rcx

  obj = this->m_buffer._obj;
  this->m_buffer._obj = 0LL;
  CoTaskMemFree(obj);
}
