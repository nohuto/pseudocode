/*
 * XREFs of ??_ECMemoryByteStream@@UEAAPEAXI@Z @ 0x180104DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x1800115D0 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180050D1C (--3@YAXPEAX@Z.c)
 */

CMemoryByteStream *__fastcall CMemoryByteStream::`vector deleting destructor'(CMemoryByteStream *this, char a2)
{
  CMemoryByteStream::~CMemoryByteStream(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
