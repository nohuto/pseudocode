/*
 * XREFs of ??_ECTraceManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801430C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTraceManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180142FC0 (--1CTraceManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CTraceManager *__fastcall Microsoft::Diagnostics::CTraceManager::`vector deleting destructor'(
        Microsoft::Diagnostics::CTraceManager *this,
        char a2)
{
  Microsoft::Diagnostics::CTraceManager::~CTraceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
