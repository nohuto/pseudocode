/*
 * XREFs of ?GetNotesThumbnailForPenWorkspace@NotesManager@@EEAAJPEAIPEAPEAE@Z @ 0x180346EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     ??$Start@$$V@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@SA?AV01@XZ @ 0x1803420A4 (--$Start@$$V@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@SA-AV01@XZ.c)
 *     ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z @ 0x180343D88 (--0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z.c)
 *     ??1GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x180344250 (--1GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXIPEAX@Z @ 0x18034ECBC (-Stop@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXIPEAX@Z.c)
 */

__int64 __fastcall NotesManager::GetNotesThumbnailForPenWorkspace(
        NotesManager *this,
        unsigned int *pDataSize,
        unsigned __int8 **ppData)
{
  unsigned int v6; // edi
  size_t cchStringDataCapacity_low; // rbp
  unsigned __int8 *obj; // rdi
  SpatialDataReadWriteUtils::CoMemoryBuffer memBuffer; // [rsp+20h] [rbp-188h] BYREF
  NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace activity; // [rsp+30h] [rbp-178h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+0h]

  NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::Start<>(&activity, (__int64)pDataSize, (bool)ppData);
  *pDataSize = 0;
  *ppData = 0LL;
  AcquireSRWLockShared((PSRWLOCK)&this->m_applicationName._cchStringData);
  if ( this->m_pendingInfosLock.m_SRWLock.Value )
  {
    cchStringDataCapacity_low = LODWORD(this->m_applicationName._cchStringDataCapacity);
    SpatialDataReadWriteUtils::CoMemoryBuffer::CoMemoryBuffer(
      &memBuffer,
      this->m_applicationName._cchStringDataCapacity);
    obj = memBuffer.m_buffer._obj;
    if ( memBuffer.m_buffer._obj )
    {
      memcpy_0(memBuffer.m_buffer._obj, this->m_pendingInfosLock.m_SRWLock.Ptr, cchStringDataCapacity_low);
      *pDataSize = cchStringDataCapacity_low;
      *ppData = obj;
      NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::Stop(&activity, *pDataSize, obj);
      v6 = 0;
    }
    else
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xAC6u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        -2147024882);
    }
    CoTaskMemFree(0LL);
  }
  else
  {
    v6 = 0;
  }
  if ( this != (NotesManager *)-408LL )
    ReleaseSRWLockShared((PSRWLOCK)&this->m_applicationName._cchStringData);
  NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::~GetNotesThumbnailForPenWorkspace(&activity);
  return v6;
}
