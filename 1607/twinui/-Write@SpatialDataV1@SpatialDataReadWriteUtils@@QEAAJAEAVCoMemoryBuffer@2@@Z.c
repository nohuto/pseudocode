/*
 * XREFs of ?Write@SpatialDataV1@SpatialDataReadWriteUtils@@QEAAJAEAVCoMemoryBuffer@2@@Z @ 0x1804477D4
 * Callers:
 *     ?WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@@Z @ 0x180447908 (-WriteSpatialData@SpatialDataReadWriteUtils@@YAJAEBUtagPOINT@@AEBUtagSIZE@@AEAVCoMemoryBuffer@1@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z @ 0x180440040 (--0CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@I@Z.c)
 *     ??4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z @ 0x180440CC0 (--4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SpatialDataReadWriteUtils::SpatialDataV1::Write(
        SpatialDataReadWriteUtils::SpatialDataV1 *this,
        struct SpatialDataReadWriteUtils::CoMemoryBuffer *a2)
{
  _BYTE *v4; // r8
  unsigned int v5; // ebx
  SpatialDataReadWriteUtils::SpatialDataV1 *v6; // rcx
  __int64 v7; // rdx
  void *v8; // rcx
  _BYTE v10[8]; // [rsp+28h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  SpatialDataReadWriteUtils::CoMemoryBuffer::CoMemoryBuffer((SpatialDataReadWriteUtils::CoMemoryBuffer *)v10, 0x20u);
  v4 = pv;
  if ( pv )
  {
    v6 = this;
    v7 = 4LL;
    if ( this >= (SpatialDataReadWriteUtils::SpatialDataV1 *)((char *)this + 4) )
      v7 = 0LL;
    if ( v7 )
    {
      do
      {
        *v4++ = *(_BYTE *)v6;
        v6 = (SpatialDataReadWriteUtils::SpatialDataV1 *)((char *)v6 + 1);
      }
      while ( v6 - this != v7 );
    }
    *(_DWORD *)v4 = *((_DWORD *)this + 1);
    *((_DWORD *)v4 + 1) = *((_DWORD *)this + 2);
    v4[8] = *((_BYTE *)this + 12);
    *(_DWORD *)(v4 + 9) = *((_DWORD *)this + 4);
    *(_DWORD *)(v4 + 13) = *((_DWORD *)this + 5);
    *(_DWORD *)(v4 + 17) = *((_DWORD *)this + 6);
    *(_DWORD *)(v4 + 21) = *((_DWORD *)this + 7);
    SpatialDataReadWriteUtils::CoMemoryBuffer::operator=((__int64)a2, (__int64)v10);
    v5 = 0;
  }
  else
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE1,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\spatialdatareadwriteutils.h",
      (const char *)0x8007000ELL);
  }
  v8 = pv;
  pv = 0LL;
  CoTaskMemFree(v8);
  return v5;
}
