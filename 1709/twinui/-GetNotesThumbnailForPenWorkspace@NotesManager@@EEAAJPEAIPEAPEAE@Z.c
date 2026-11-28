/*
 * XREFs of ?GetNotesThumbnailForPenWorkspace@NotesManager@@EEAAJPEAIPEAPEAE@Z @ 0x1803194D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180316364 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z @ 0x18031654C (--0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z.c)
 *     ??1GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x180316A20 (--1GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x18031D6D4 (-StartActivity@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXIPEAX@Z @ 0x180321120 (-Stop@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXIPEAX@Z.c)
 */

__int64 __fastcall NotesManager::GetNotesThumbnailForPenWorkspace(
        NotesManager *this,
        unsigned int *pDataSize,
        unsigned __int8 **ppData)
{
  unsigned int v6; // edi
  size_t Myfirst_low; // rsi
  unsigned __int8 *obj; // rdi
  SpatialDataReadWriteUtils::CoMemoryBuffer memBuffer; // [rsp+20h] [rbp-188h] BYREF
  NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace activity; // [rsp+30h] [rbp-178h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "GetNotesThumbnailForPenWorkspace",
    (bool)ppData);
  activity.__vftable = (NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace_vtbl *)NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::`vftable';
  NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::StartActivity(&activity);
  *pDataSize = 0;
  *ppData = 0LL;
  AcquireSRWLockShared((PSRWLOCK)&this->m_closingViewInfos._Myend);
  if ( this->m_pendingInfos._Mylast )
  {
    Myfirst_low = LODWORD(this->m_pendingInfos._Myfirst);
    SpatialDataReadWriteUtils::CoMemoryBuffer::CoMemoryBuffer(&memBuffer, (unsigned int)this->m_pendingInfos._Myfirst);
    obj = memBuffer.m_buffer._obj;
    if ( memBuffer.m_buffer._obj )
    {
      memcpy_0(memBuffer.m_buffer._obj, this->m_pendingInfos._Mylast, Myfirst_low);
      *pDataSize = Myfirst_low;
      *ppData = obj;
      NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::Stop(&activity, *pDataSize, obj);
      v6 = 0;
    }
    else
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xAC5u,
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
    ReleaseSRWLockShared((PSRWLOCK)&this->m_closingViewInfos._Myend);
  NotesManagerTelemetry::GetNotesThumbnailForPenWorkspace::~GetNotesThumbnailForPenWorkspace(&activity);
  return v6;
}
