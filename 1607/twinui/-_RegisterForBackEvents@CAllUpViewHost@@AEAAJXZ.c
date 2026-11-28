/*
 * XREFs of ?_RegisterForBackEvents@CAllUpViewHost@@AEAAJXZ @ 0x1800194B0
 * Callers:
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x18001A180 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 *     ?_Reinvoke@CAllUpViewHost@@AEAAJXZ @ 0x180426F08 (-_Reinvoke@CAllUpViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x18001B020 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAllUpViewHost::_RegisterForBackEvents(CAllUpViewHost *this)
{
  char *v1; // r9
  __int64 v2; // rcx
  __int64 (__fastcall *v3)(__int64, __int64, __int64, char *); // rax
  int v4; // eax
  unsigned int v5; // ebx
  char *v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_DWORD *)this + 386) )
    return 0LL;
  v7 = (char *)this + 1544;
  v1 = (char *)this + 168;
  v2 = *((_QWORD *)this + 192);
  v3 = *(__int64 (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v2 + 24LL);
  v4 = (char *)v3 == (char *)ShellTargetingTracker::RegisterContract
     ? ShellTargetingTracker::RegisterContract(v2, 4LL, 1LL, v1, v7)
     : v3(v2, 4LL, 1LL, v1);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x42D,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
    (const char *)(unsigned int)v4,
    (int)v7);
  return v5;
}
