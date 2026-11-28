/*
 * XREFs of ??4CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAAAEAV01@$$QEAV01@@Z @ 0x18034503C
 * Callers:
 *     ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x18034A230 (-SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z.c)
 *     ?Write@SpatialDataV1@SpatialDataReadWriteUtils@@QEAAJAEAVCoMemoryBuffer@2@@Z @ 0x18035CEBC (-Write@SpatialDataV1@SpatialDataReadWriteUtils@@QEAAJAEAVCoMemoryBuffer@2@@Z.c)
 * Callees:
 *     <none>
 */

SpatialDataReadWriteUtils::CoMemoryBuffer *__fastcall SpatialDataReadWriteUtils::CoMemoryBuffer::operator=(
        SpatialDataReadWriteUtils::CoMemoryBuffer *this,
        SpatialDataReadWriteUtils::CoMemoryBuffer *other)
{
  unsigned __int8 *obj; // rbx
  unsigned __int8 *v5; // rcx

  if ( this != other )
  {
    obj = other->m_buffer._obj;
    other->m_buffer._obj = 0LL;
    v5 = this->m_buffer._obj;
    this->m_buffer._obj = 0LL;
    CoTaskMemFree(v5);
    this->m_buffer._obj = obj;
    this->m_bufferSize = other->m_bufferSize;
    other->m_bufferSize = 0;
  }
  return this;
}
