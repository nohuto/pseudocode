/*
 * XREFs of ??_GRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180038410
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800382BC (--1RingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::RingBufferEventStore *__fastcall Microsoft::Diagnostics::RingBufferEventStore::`scalar deleting destructor'(
        Microsoft::Diagnostics::RingBufferEventStore *this,
        char a2)
{
  Microsoft::Diagnostics::RingBufferEventStore::~RingBufferEventStore(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
