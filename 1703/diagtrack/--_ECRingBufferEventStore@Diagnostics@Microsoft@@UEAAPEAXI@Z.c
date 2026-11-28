/*
 * XREFs of ??_ECRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D0C80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D0B70 (--1CRingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CRingBufferEventStore *__fastcall Microsoft::Diagnostics::CRingBufferEventStore::`vector deleting destructor'(
        Microsoft::Diagnostics::CRingBufferEventStore *this,
        char a2)
{
  Microsoft::Diagnostics::CRingBufferEventStore::~CRingBufferEventStore(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
