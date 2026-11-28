/*
 * XREFs of ?WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@@Z @ 0x180447908
 * Callers:
 *     ?GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z @ 0x1804425B0 (-GetWindowSpatialData@NotesManager@@EEAAJIPEAIPEAPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Write@SpatialDataV1@SpatialDataReadWriteUtils@@QEAAJAEAVCoMemoryBuffer@2@@Z @ 0x1804477D4 (-Write@SpatialDataV1@SpatialDataReadWriteUtils@@QEAAJAEAVCoMemoryBuffer@2@@Z.c)
 */

__int64 __fastcall SpatialDataReadWriteUtils::WriteSpatialData(
        SpatialDataReadWriteUtils *this,
        const struct tagPOINT *a2,
        struct tagSIZE *a3,
        struct SpatialDataReadWriteUtils::CoMemoryBuffer *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // [rsp+20h] [rbp-30h] BYREF
  DWORD pulDeviceFamily[2]; // [rsp+24h] [rbp-2Ch] BYREF
  char v12; // [rsp+2Ch] [rbp-24h]
  __int64 v13; // [rsp+30h] [rbp-20h]
  __int64 v14; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  pulDeviceFamily[0] = 0;
  v13 = -1LL;
  v14 = -1LL;
  v10 = 1178882903;
  pulDeviceFamily[1] = 1;
  v12 = 1;
  RtlGetDeviceFamilyInfoEnum(0LL, pulDeviceFamily, 0LL);
  v13 = *(_QWORD *)this;
  v14 = (__int64)*a2;
  v7 = SpatialDataReadWriteUtils::SpatialDataV1::Write(
         (SpatialDataReadWriteUtils::SpatialDataV1 *)&v10,
         (struct SpatialDataReadWriteUtils::CoMemoryBuffer *)a3);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD8,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\spatialdatareadwriteutils.h",
    (const char *)(unsigned int)v7);
  return v8;
}
