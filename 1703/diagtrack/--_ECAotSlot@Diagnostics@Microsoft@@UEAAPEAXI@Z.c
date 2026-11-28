/*
 * XREFs of ??_ECAotSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18014AFB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801456B0 (--1CTraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CAotSlot *__fastcall Microsoft::Diagnostics::CAotSlot::`vector deleting destructor'(
        Microsoft::Diagnostics::CAotSlot *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9

  v4 = a2;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CAotSlot *)((char *)this + 840),
    a2,
    a3,
    a4);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::CAotSlot *)((char *)this + 616),
    v6,
    v7,
    v8);
  Microsoft::Diagnostics::CTraceSlot::~CTraceSlot(this);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
