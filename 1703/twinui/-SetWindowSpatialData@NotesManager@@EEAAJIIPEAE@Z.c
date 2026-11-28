/*
 * XREFs of ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x18034A750
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@AEAIAEAI@SetWindowSpatialData@NotesManagerTelemetry@@SA?AV01@AEAI0@Z @ 0x180342664 (--$Start@AEAIAEAI@SetWindowSpatialData@NotesManagerTelemetry@@SA-AV01@AEAI0@Z.c)
 *     ??1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ @ 0x1803449B0 (--1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x180349828 (-ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 *     _anonymous_namespace_::ScaleEffectiveToRaw @ 0x180349FB8 (_anonymous_namespace_--ScaleEffectiveToRaw.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18034DDE8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x180364888 (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x18036649C (-_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::SetWindowSpatialData(
        NotesManager *this,
        unsigned int viewId,
        unsigned int dataSize,
        unsigned __int8 *pData)
{
  HRESULT SpatialData; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  HRESULT v11; // edx
  tagPOINT position; // [rsp+20h] [rbp-E0h] BYREF
  tagSIZE size; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v15; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h]
  tagRECT rect; // [rsp+48h] [rbp-B8h] BYREF
  NotesManagerTelemetry::SetWindowSpatialData activity; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+1D8h] [rbp+D8h]

  v17 = -2LL;
  v16 = viewId;
  v15 = dataSize;
  NotesManagerTelemetry::SetWindowSpatialData::Start<unsigned int &,unsigned int &>(&activity, &v16, &v15);
  position = 0LL;
  size = 0LL;
  SpatialData = SpatialDataReadWriteUtils::ReadSpatialData(
                  pData,
                  dataSize,
                  (SpatialDataReadWriteUtils::SpatialDataV1 **)&position,
                  (SpatialDataReadWriteUtils::SpatialDataV1 **)&size);
  v9 = SpatialData;
  if ( SpatialData >= 0 )
  {
    rect.left = position.x;
    rect.top = position.y;
    rect.right = position.x + size.cx;
    rect.bottom = position.y + size.cy;
    anonymous_namespace_::ScaleEffectiveToRaw(&size, &position, &rect);
    if ( !NotesManager::_SetViewSizeAndPosition((NotesManager *)((char *)this - 112), viewId, size, position)
      || (SpatialData = NotesManager::_StashPendingSizeAndPosition(
                          (NotesManager *)((char *)this - 112),
                          viewId,
                          &size,
                          &position),
          v9 = SpatialData,
          SpatialData >= 0) )
    {
      wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &activity,
        v11);
      v9 = 0;
      goto LABEL_8;
    }
    v10 = 2197;
  }
  else
  {
    v10 = 2189;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v10,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    SpatialData);
LABEL_8:
  NotesManagerTelemetry::SetWindowSpatialData::~SetWindowSpatialData(&activity);
  return v9;
}
