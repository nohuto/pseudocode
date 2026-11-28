/*
 * XREFs of ??1CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@XZ @ 0x180440498
 * Callers:
 *     _NotesManager::NotesManager_::_1_::dtor$14 @ 0x1801F4D11 (_NotesManager--NotesManager_--_1_--dtor$14.c)
 *     _NotesManager::NotesManager_::_1_::dtor$15 @ 0x1801F4D24 (_NotesManager--NotesManager_--_1_--dtor$15.c)
 *     _NotesManager::_NotesManager_::_1_::dtor$13 @ 0x18044088B (_NotesManager--_NotesManager_--_1_--dtor$13.c)
 *     _NotesManager::_NotesManager_::_1_::dtor$14 @ 0x18044089E (_NotesManager--_NotesManager_--_1_--dtor$14.c)
 *     _NotesManager::GetNotesThumbnailForPenWorkspace_::_1_::dtor$1 @ 0x180442310 (_NotesManager--GetNotesThumbnailForPenWorkspace_--_1_--dtor$1.c)
 *     _NotesManager::GetWindowSpatialData_::_1_::dtor$0 @ 0x1804426DA (_NotesManager--GetWindowSpatialData_--_1_--dtor$0.c)
 *     _NotesManager::SetNotesThumbnail_::_1_::dtor$0 @ 0x180444EC4 (_NotesManager--SetNotesThumbnail_--_1_--dtor$0.c)
 *     _SpatialDataReadWriteUtils::SpatialDataV1::Write_::_1_::dtor$0 @ 0x1804478CB (_SpatialDataReadWriteUtils--SpatialDataV1--Write_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=3
void __fastcall SpatialDataReadWriteUtils::CoMemoryBuffer::~CoMemoryBuffer(
        SpatialDataReadWriteUtils::CoMemoryBuffer *this)
{
  _QWORD *v1; // rax
  void *v2; // rcx

  v1 = (_QWORD *)((char *)this + 8);
  v2 = (void *)*((_QWORD *)this + 1);
  *v1 = 0LL;
  CoTaskMemFree(v2);
}
