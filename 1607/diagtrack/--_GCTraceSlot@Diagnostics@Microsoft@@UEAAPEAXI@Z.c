/*
 * XREFs of ??_GCTraceSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F14F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CTraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F139C (--1CTraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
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
