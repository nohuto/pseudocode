/*
 * XREFs of ??_ECDefaultRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D0C40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D0B70 (--1CRingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CDefaultRingBufferEventStore *__fastcall Microsoft::Diagnostics::CDefaultRingBufferEventStore::`vector deleting destructor'(
        Microsoft::Diagnostics::CDefaultRingBufferEventStore *this,
        char a2)
{
  Microsoft::Diagnostics::CRingBufferEventStore::~CRingBufferEventStore(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
