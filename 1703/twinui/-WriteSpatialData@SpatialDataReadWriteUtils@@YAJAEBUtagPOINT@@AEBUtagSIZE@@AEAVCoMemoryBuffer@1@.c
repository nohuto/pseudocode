/*
 * XREFs of ?WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@@Z @ 0x18035CF94
 * Callers:
 *     ?GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z @ 0x180347380 (-GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?Write@SpatialDataV1@SpatialDataReadWriteUtils@@QEAAJAEAVCoMemoryBuffer@2@@Z @ 0x18035CEBC (-Write@SpatialDataV1@SpatialDataReadWriteUtils@@QEAAJAEAVCoMemoryBuffer@2@@Z.c)
 */

__int64 __fastcall SpatialDataReadWriteUtils::WriteSpatialData(
        const tagPOINT *position,
        const tagSIZE *size,
        SpatialDataReadWriteUtils::CoMemoryBuffer *outBuffer)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  SpatialDataReadWriteUtils::SpatialDataV1 v1Data; // [rsp+20h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]

  BYTE1(v1Data.m_deviceFamily) = 0;
  HIWORD(v1Data.m_deviceFamily) = 0;
  *(_QWORD *)&v1Data.m_left = -1LL;
  *(_QWORD *)&v1Data.m_width = -1LL;
  strcpy((char *)&v1Data, "WSDF");
  v1Data.m_version = 1;
  v1Data.m_isLittleEndian = 1;
  RtlGetDeviceFamilyInfoEnum(0LL, &v1Data.m_deviceFamily, 0LL);
  *(tagPOINT *)&v1Data.m_left = *position;
  *(tagSIZE *)&v1Data.m_width = *size;
  v6 = SpatialDataReadWriteUtils::SpatialDataV1::Write(&v1Data, outBuffer);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xD8u,
    "shell\\twinui\\notes\\notesmanager\\lib\\spatialdatareadwriteutils.h",
    v6);
  return v7;
}
