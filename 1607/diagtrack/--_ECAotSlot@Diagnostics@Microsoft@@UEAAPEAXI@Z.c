/*
 * XREFs of ??_ECAotSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F4EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180031A34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CTraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F139C (--1CTraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CAotSlot *__fastcall Microsoft::Diagnostics::CAotSlot::`vector deleting destructor'(
        Microsoft::Diagnostics::CAotSlot *this,
        void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CAotSlot *)((char *)this + 392),
    a2);
  Microsoft::Diagnostics::CTraceSlot::~CTraceSlot(this);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
