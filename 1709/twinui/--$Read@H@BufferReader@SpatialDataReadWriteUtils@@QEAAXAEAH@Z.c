/*
 * XREFs of ??$Read@H@BufferReader@SpatialDataReadWriteUtils@@QEAAXAEAH@Z @ 0x180315410
 * Callers:
 *     ?CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SAJPEBEIAEAV?$unique_ptr@USpatialDataV1@SpatialDataReadWriteUtils@@U?$default_delete@USpatialDataV1@SpatialDataReadWriteUtils@@@std@@@std@@@Z @ 0x1803182B8 (-CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SAJPEBEIAEAV-$unique_ptr@USpatialDa.c)
 * Callees:
 *     ??$ReverseEndianNess@H@SpatialDataReadWriteUtils@@YAHAEBHPEAX@Z @ 0x1803157B8 (--$ReverseEndianNess@H@SpatialDataReadWriteUtils@@YAHAEBHPEAX@Z.c)
 */

void __fastcall SpatialDataReadWriteUtils::BufferReader::Read<int>(
        SpatialDataReadWriteUtils::BufferReader *this,
        unsigned int *value)
{
  unsigned int v2; // eax
  unsigned int *v3; // r9

  *value = *(_DWORD *)this->m_buffer;
  this->m_buffer += 4;
  if ( this->m_dataLittleEndian != this->m_systemLittleEndian )
  {
    v2 = SpatialDataReadWriteUtils::ReverseEndianNess<int>(value, value);
    *v3 = v2;
  }
}
