/*
 * XREFs of ??_GDefaultRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800383D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800382BC (--1RingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::DefaultRingBufferEventStore *__fastcall Microsoft::Diagnostics::DefaultRingBufferEventStore::`scalar deleting destructor'(
        Microsoft::Diagnostics::DefaultRingBufferEventStore *this,
        char a2)
{
  Microsoft::Diagnostics::RingBufferEventStore::~RingBufferEventStore(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
