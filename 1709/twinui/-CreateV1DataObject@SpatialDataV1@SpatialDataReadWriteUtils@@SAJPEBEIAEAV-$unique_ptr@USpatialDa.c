/*
 * XREFs of ?CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SAJPEBEIAEAV?$unique_ptr@USpatialDataV1@SpatialDataReadWriteUtils@@U?$default_delete@USpatialDataV1@SpatialDataReadWriteUtils@@@std@@@std@@@Z @ 0x1803182B8
 * Callers:
 *     ?ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x18031BE38 (-ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$Read@H@BufferReader@SpatialDataReadWriteUtils@@QEAAXAEAH@Z @ 0x180315410 (--$Read@H@BufferReader@SpatialDataReadWriteUtils@@QEAAXAEAH@Z.c)
 *     ?IsV1DataForCurrentDevice@SpatialDataV1@SpatialDataReadWriteUtils@@SA_NPEBEI@Z @ 0x18031A378 (-IsV1DataForCurrentDevice@SpatialDataV1@SpatialDataReadWriteUtils@@SA_NPEBEI@Z.c)
 */

__int64 __fastcall SpatialDataReadWriteUtils::SpatialDataV1::CreateV1DataObject(
        const unsigned __int8 *pData,
        unsigned int dataSize,
        std::unique_ptr<SpatialDataReadWriteUtils::SpatialDataV1> *outSpatialData)
{
  SpatialDataReadWriteUtils::SpatialDataV1 *v6; // rax
  SpatialDataReadWriteUtils::SpatialDataV1 *v7; // rdi
  SpatialDataReadWriteUtils::SpatialDataV1 *v8; // rbx
  unsigned int v9; // edi
  unsigned int v10; // edx
  unsigned __int8 v11; // al
  SpatialDataReadWriteUtils::SpatialDataV1 *Myptr; // rcx
  SpatialDataReadWriteUtils::BufferReader reader; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !SpatialDataReadWriteUtils::SpatialDataV1::IsV1DataForCurrentDevice(pData, dataSize) )
    return 2147500037LL;
  *(_WORD *)&reader.m_systemLittleEndian = 257;
  v6 = (SpatialDataReadWriteUtils::SpatialDataV1 *)operator new(0x20uLL, &std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6->m_deviceFamily = 0;
    *(_DWORD *)v6->m_magic = 1178882903;
    v6->m_version = 1;
    v6->m_isLittleEndian = 1;
    v6->m_left = -1;
    v6->m_top = -1;
    v6->m_width = -1;
    v6->m_height = -1;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v7;
  if ( v7 )
  {
    v7->m_isLittleEndian = -1;
    v11 = pData[12];
    v7->m_isLittleEndian = v11;
    reader.m_buffer = pData + 13;
    if ( v11 == 1 )
    {
      reader.m_dataLittleEndian = 1;
    }
    else
    {
      if ( v11 )
      {
        v9 = -2147467259;
        v10 = 310;
        goto LABEL_12;
      }
      reader.m_dataLittleEndian = 0;
    }
    SpatialDataReadWriteUtils::BufferReader::Read<int>(&reader, (unsigned int *)&v7->m_left);
    SpatialDataReadWriteUtils::BufferReader::Read<int>(&reader, (unsigned int *)&v7->m_top);
    SpatialDataReadWriteUtils::BufferReader::Read<int>(&reader, (unsigned int *)&v7->m_width);
    SpatialDataReadWriteUtils::BufferReader::Read<int>(&reader, (unsigned int *)&v7->m_height);
    Myptr = outSpatialData->_Myptr;
    v8 = 0LL;
    if ( v7 != outSpatialData->_Myptr )
    {
      if ( Myptr )
        operator delete(Myptr);
      outSpatialData->_Myptr = v7;
    }
    v9 = 0;
    goto LABEL_19;
  }
  v9 = -2147024882;
  v10 = 308;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    "shell\\twinui\\notes\\notesmanager\\lib\\spatialdatareadwriteutils.h",
    v9);
LABEL_19:
  if ( v8 )
    operator delete(v8);
  return v9;
}
