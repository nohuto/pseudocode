/*
 * XREFs of ?IsAlternativeTraceRunning@CTraceManager@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1800EF36C
 * Callers:
 *     ?Execute@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800EF0D0 (-Execute@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800F0E40 (-Execute@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 */

bool __fastcall Microsoft::Diagnostics::CTraceManager::IsAlternativeTraceRunning(
        _RTL_CRITICAL_SECTION *this,
        HANDLE a2)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  bool v4; // zf
  _RTL_CRITICAL_SECTION *v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]

  v6 = this;
  v3 = this;
  EnterCriticalSection(this);
  v4 = v3[1].LockSemaphore == a2;
  v7 = 1;
  LOBYTE(v3) = v4;
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v6);
  return (char)v3;
}
