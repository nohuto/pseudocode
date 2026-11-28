/*
 * XREFs of Custom::_RunChoreBridge @ 0x1803D08F0
 * Callers:
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1803D0B14 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Custom::_RunChoreBridge(__int64 a1)
{
  try
  {
    (*(void (__fastcall **)(__int64))(a1 + 8))(a1);
  }
  catch ( ... )
  {
    JUMPOUT(0x1803D0945LL);
  }
  return (**(__int64 (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
}
