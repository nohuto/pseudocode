/*
 * XREFs of ??_GCTraceSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801458D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801456B0 (--1CTraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CTraceSlot *__fastcall Microsoft::Diagnostics::CTraceSlot::`scalar deleting destructor'(
        Microsoft::Diagnostics::CTraceSlot *this,
        char a2)
{
  Microsoft::Diagnostics::CTraceSlot::~CTraceSlot(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
