/*
 * XREFs of ??_GCSevilleRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180162F40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D0B70 (--1CRingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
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
