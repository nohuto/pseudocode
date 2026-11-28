/*
 * XREFs of ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x1800B47C0
 * Callers:
 *     <none>
 * Callees:
 *     GetProcAddress @ 0x180021990 (GetProcAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800B48CC (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 */

char __fastcall wil::details::RtlDllShutdownInProgress(wil::details *this)
{
  BOOLEAN (*RtlDllShutdownInProgress)(void); // rax
  char v2; // bl
  HMODULE NtDllModuleHandle; // rax

  RtlDllShutdownInProgress = (BOOLEAN (*)(void))`wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress;
  v2 = 0;
  if ( `wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress )
    return ((__int64 (__fastcall *)(wil::details *))RtlDllShutdownInProgress)(this);
  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  RtlDllShutdownInProgress = (BOOLEAN (*)(void))GetProcAddress(NtDllModuleHandle, "RtlDllShutdownInProgress");
  `wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress = (__int64)RtlDllShutdownInProgress;
  if ( RtlDllShutdownInProgress )
    return ((__int64 (__fastcall *)(wil::details *))RtlDllShutdownInProgress)(this);
  return v2;
}
