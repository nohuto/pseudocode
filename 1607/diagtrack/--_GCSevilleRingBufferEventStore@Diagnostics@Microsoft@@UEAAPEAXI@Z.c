/*
 * XREFs of ??_GCSevilleRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B0770
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CRingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x180083F60 (--1CRingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CSevilleRingBufferEventStore *__fastcall Microsoft::Diagnostics::CSevilleRingBufferEventStore::`scalar deleting destructor'(
        Microsoft::Diagnostics::CSevilleRingBufferEventStore *this,
        char a2)
{
  Microsoft::Diagnostics::CRingBufferEventStore::~CRingBufferEventStore(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
