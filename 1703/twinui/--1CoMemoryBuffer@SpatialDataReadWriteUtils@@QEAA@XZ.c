/*
 * XREFs of ??1CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@XZ @ 0x1803440FC
 * Callers:
 *     _NotesManager::NotesManager_::_1_::dtor$14 @ 0x18013F813 (_NotesManager--NotesManager_--_1_--dtor$14.c)
 *     _NotesManager::NotesManager_::_1_::dtor$15 @ 0x18013F826 (_NotesManager--NotesManager_--_1_--dtor$15.c)
 *     _NotesManager::SetNotesThumbnail_::_1_::dtor$1 @ 0x18034A452 (_NotesManager--SetNotesThumbnail_--_1_--dtor$1.c)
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
