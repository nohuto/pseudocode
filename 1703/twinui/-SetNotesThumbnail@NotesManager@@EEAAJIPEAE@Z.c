/*
 * XREFs of ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x18034A230
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     ??$Start@AEAIAEAPEAE@SetNotesThumbnail@NotesManagerTelemetry@@SA?AV01@AEAIAEAPEAE@Z @ 0x180342774 (--$Start@AEAIAEAPEAE@SetNotesThumbnail@NotesManagerTelemetry@@SA-AV01@AEAIAEAPEAE@Z.c)
 *     ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z @ 0x180343D88 (--0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z.c)
 *     ??1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ @ 0x180344938 (--1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z @ 0x18034503C (--4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _anonymous_namespace_::GetThumbnailDataType @ 0x18034714C (_anonymous_namespace_--GetThumbnailDataType.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18034DDE8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ @ 0x180360DD8 (-_HandlePenWorkspaceThumbnailBufferChange@NotesManager@@AEAAJXZ.c)
 *     ?_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z @ 0x18036244C (-_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::SetNotesThumbnail(NotesManager *this, unsigned int dataSize, CSRWLock *pData)
{
  size_t v4; // r14
  unsigned int v6; // edx
  NotesThumbnalType ThumbnailDataType; // r15d
  unsigned int v8; // ebx
  unsigned __int8 *obj; // rdi
  char v10; // di
  HRESULT v11; // edx
  HRESULT v12; // eax
  HRESULT v13; // eax
  unsigned int v15; // [rsp+20h] [rbp-E0h] BYREF
  CAutoSRWExclusiveLock writeLock; // [rsp+28h] [rbp-D8h] BYREF
  SpatialDataReadWriteUtils::CoMemoryBuffer memBuffer; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h]
  NotesManagerTelemetry::SetNotesThumbnail activity; // [rsp+50h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+1D8h] [rbp+D8h]

  v18 = -2LL;
  v4 = dataSize;
  v15 = dataSize;
  writeLock._psrwLock = pData;
  NotesManagerTelemetry::SetNotesThumbnail::Start<unsigned int &,unsigned char * &>(
    &activity,
    &v15,
    (unsigned __int8 **)&writeLock);
  if ( !(_DWORD)v4 )
  {
    v6 = 2704;
LABEL_5:
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147024809);
    goto LABEL_24;
  }
  ThumbnailDataType = anonymous_namespace_::GetThumbnailDataType((const unsigned __int8 *)pData, v4);
  if ( ThumbnailDataType == DefaultSwitchOrCrossfade )
  {
    v6 = 2707;
    goto LABEL_5;
  }
  SpatialDataReadWriteUtils::CoMemoryBuffer::CoMemoryBuffer(&memBuffer, v4);
  obj = memBuffer.m_buffer._obj;
  if ( memBuffer.m_buffer._obj )
  {
    memcpy_0(memBuffer.m_buffer._obj, pData, v4);
    v10 = 0;
    writeLock._psrwLock = (CSRWLock *)&this->m_applicationName._cchStringData;
    AcquireSRWLockExclusive((PSRWLOCK)&this->m_applicationName._cchStringData);
    if ( ThumbnailDataType )
    {
      SpatialDataReadWriteUtils::CoMemoryBuffer::operator=(
        (SpatialDataReadWriteUtils::CoMemoryBuffer *)&this->m_notesManagerCallbackLock,
        &memBuffer);
      v10 = 1;
    }
    else
    {
      SpatialDataReadWriteUtils::CoMemoryBuffer::operator=(
        (SpatialDataReadWriteUtils::CoMemoryBuffer *)&this->m_applicationName._cchStringDataCapacity,
        &memBuffer);
    }
    if ( this != (NotesManager *)-408LL )
      ReleaseSRWLockExclusive((PSRWLOCK)&this->m_applicationName._cchStringData);
    if ( v10 )
    {
      writeLock._psrwLock = (CSRWLock *)&this->m_frameUserAttemptedToClose;
      AcquireSRWLockExclusive((PSRWLOCK)&this->m_frameUserAttemptedToClose);
      LOBYTE(this->m_appFrameFactory.ptr_) = 0;
      if ( this != (NotesManager *)-448LL )
        ReleaseSRWLockExclusive((PSRWLOCK)&this->m_frameUserAttemptedToClose);
    }
    if ( ThumbnailDataType )
      goto LABEL_21;
    v12 = NotesManager::_HandlePenWorkspaceThumbnailBufferChange((NotesManager *)((char *)this - 112));
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xAB1u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v12);
    v13 = NotesManager::_NotifyNotesThumbnailChange((NotesManager *)((char *)this - 112), v4, (unsigned __int8 *)pData);
    v8 = v13;
    if ( v13 >= 0 )
    {
LABEL_21:
      wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &activity,
        v11);
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xAB2u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v13);
    }
    obj = memBuffer.m_buffer._obj;
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xA96u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147024882);
  }
  memBuffer.m_buffer._obj = 0LL;
  CoTaskMemFree(obj);
LABEL_24:
  NotesManagerTelemetry::SetNotesThumbnail::~SetNotesThumbnail(&activity);
  return v8;
}
