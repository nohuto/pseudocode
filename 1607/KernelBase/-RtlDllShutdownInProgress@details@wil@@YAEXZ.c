/*
 * XREFs of ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x1800A30D0
 * Callers:
 *     <none>
 * Callees:
 *     GetProcAddress @ 0x18001FC30 (GetProcAddress.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     ?GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ @ 0x1800A2EF4 (-GetNTDLLModuleHandle@details@wil@@YAPEAUHINSTANCE__@@XZ.c)
 */

char __fastcall wil::details::RtlDllShutdownInProgress(wil::details *this)
{
  BOOLEAN (*RtlDllShutdownInProgress)(void); // rax
  char v2; // bl
  HMODULE NTDLLModuleHandle; // rax

  RtlDllShutdownInProgress = (BOOLEAN (*)(void))`wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress;
  v2 = 0;
  if ( `wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress )
    return ((__int64 (__fastcall *)(wil::details *))RtlDllShutdownInProgress)(this);
  NTDLLModuleHandle = wil::details::GetNTDLLModuleHandle(this);
  RtlDllShutdownInProgress = (BOOLEAN (*)(void))GetProcAddress(NTDLLModuleHandle, "RtlDllShutdownInProgress");
  `wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress = (__int64)RtlDllShutdownInProgress;
  if ( RtlDllShutdownInProgress )
    return ((__int64 (__fastcall *)(wil::details *))RtlDllShutdownInProgress)(this);
  return v2;
}
