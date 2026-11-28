/*
 * XREFs of ?GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z @ 0x180319980
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A6C18 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??1GetWindowSpatialData@NotesManagerTraceLogging@@QEAA@XZ @ 0x180316A70 (--1GetWindowSpatialData@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::ScaleRawToEffective @ 0x18031C540 (_anonymous_namespace_--ScaleRawToEffective.c)
 *     ?StartActivity@GetWindowSpatialData@NotesManagerTraceLogging@@QEAAXI@Z @ 0x18031D880 (-StartActivity@GetWindowSpatialData@NotesManagerTraceLogging@@QEAAXI@Z.c)
 *     ?WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@@Z @ 0x18032F38C (-WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1803323F0 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::GetWindowSpatialData(
        NotesManager *this,
        unsigned int viewId,
        unsigned int *pDataSize,
        unsigned __int8 **ppData)
{
  unsigned __int8 *obj; // rsi
  HRESULT ViewSizeAndPosition; // eax
  unsigned int v10; // ebx
  HRESULT v11; // eax
  HRESULT v12; // edx
  tagSIZE size; // [rsp+20h] [rbp-E0h] BYREF
  tagPOINT position; // [rsp+28h] [rbp-D8h] BYREF
  SpatialDataReadWriteUtils::CoMemoryBuffer memBuffer; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h]
  tagRECT rect; // [rsp+48h] [rbp-B8h] BYREF
  NotesManagerTraceLogging::GetWindowSpatialData activity; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  v17 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "GetWindowSpatialData",
    (bool)pDataSize);
  activity.__vftable = (NotesManagerTraceLogging::GetWindowSpatialData_vtbl *)NotesManagerTraceLogging::GetWindowSpatialData::`vftable';
  NotesManagerTraceLogging::GetWindowSpatialData::StartActivity(&activity, viewId);
  obj = 0LL;
  *ppData = 0LL;
  *pDataSize = 0;
  size = 0LL;
  position = 0LL;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition(
                          (NotesManager *)((char *)this - 152),
                          viewId,
                          &size,
                          &position);
  v10 = ViewSizeAndPosition;
  if ( ViewSizeAndPosition >= 0 )
  {
    rect.left = position.x;
    rect.top = position.y;
    rect.right = position.x + size.cx;
    rect.bottom = position.y + size.cy;
    anonymous_namespace_::ScaleRawToEffective(&size, &position, &rect);
    memBuffer.m_bufferSize = 0;
    memBuffer.m_buffer._obj = 0LL;
    v11 = SpatialDataReadWriteUtils::WriteSpatialData(&position, &size, &memBuffer);
    v10 = v11;
    if ( v11 >= 0 )
    {
      *pDataSize = memBuffer.m_bufferSize;
      *ppData = memBuffer.m_buffer._obj;
      wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v12);
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x891u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v11);
      obj = memBuffer.m_buffer._obj;
    }
    CoTaskMemFree(obj);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x88Bu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ViewSizeAndPosition);
  }
  NotesManagerTraceLogging::GetWindowSpatialData::~GetWindowSpatialData(&activity);
  return v10;
}
