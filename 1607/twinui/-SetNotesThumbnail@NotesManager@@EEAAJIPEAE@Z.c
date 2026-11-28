/*
 * XREFs of ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x180444D90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 *     ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z @ 0x180440040 (--0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z.c)
 *     ??4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z @ 0x180440CC0 (--4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _anonymous_namespace_::GetThumbnailDataType @ 0x1804424A0 (_anonymous_namespace_--GetThumbnailDataType.c)
 *     ?_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z @ 0x18044B8C8 (-_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall NotesManager::SetNotesThumbnail(RTL_SRWLOCK *this, unsigned int a2, unsigned __int8 *a3)
{
  size_t v4; // rbx
  __int64 v6; // rdx
  unsigned int v7; // ebx
  int ThumbnailDataType; // esi
  __int64 v9; // r9
  __int64 v10; // rdx
  RTL_SRWLOCK *v11; // rcx
  int v12; // eax
  void *v13; // rcx
  _BYTE v15[8]; // [rsp+28h] [rbp-20h] BYREF
  void *pv; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *p_pv; // [rsp+68h] [rbp+20h] BYREF

  v4 = a2;
  if ( a2 )
  {
    ThumbnailDataType = anonymous_namespace_::GetThumbnailDataType((int *)a3, a2);
    if ( ThumbnailDataType == 2 )
    {
      v6 = 2335LL;
      goto LABEL_3;
    }
    SpatialDataReadWriteUtils::CoMemoryBuffer::CoMemoryBuffer((SpatialDataReadWriteUtils::CoMemoryBuffer *)v15, v4);
    if ( pv )
    {
      memcpy_0(pv, a3, v4);
      CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&p_pv, this + 51);
      v11 = this + 52;
      if ( ThumbnailDataType )
        v11 = this + 54;
      SpatialDataReadWriteUtils::CoMemoryBuffer::operator=((__int64)v11, (__int64)v15);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&p_pv);
      if ( ThumbnailDataType
        || (v12 = NotesManager::_NotifyNotesThumbnailChange((NotesManager *)&this[-14], v4, a3), v7 = v12, v12 >= 0) )
      {
        v7 = 0;
        goto LABEL_15;
      }
      v9 = (unsigned int)v12;
      v10 = 2358LL;
    }
    else
    {
      v7 = -2147024882;
      v9 = 2147942414LL;
      v10 = 2338LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v9);
LABEL_15:
    p_pv = (RTL_SRWLOCK *)&pv;
    v13 = pv;
    pv = 0LL;
    CoTaskMemFree(v13);
    return v7;
  }
  v6 = 2332LL;
LABEL_3:
  v7 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)0x80070057LL);
  return v7;
}
