/*
 * XREFs of ??_ECDefaultRingBufferEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180084060
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CRingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x180083F60 (--1CRingBufferEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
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
