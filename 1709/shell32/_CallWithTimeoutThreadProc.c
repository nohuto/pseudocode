/*
 * XREFs of _CallWithTimeoutThreadProc @ 0x1800826F0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x180082748 (-Release@CReferenceCounted@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CallWithTimeoutThreadProc(HANDLE *a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_Timeout_CallwithTimeoutThread_Start);
  (*((void (__fastcall **)(HANDLE *))*a1 + 2))(a1);
  if ( !SetEvent(a1[2]) )
    ResultFromKnownLastError();
  CReferenceCounted::Release((CReferenceCounted *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, (__int64)&ShellTask_Timeout_CallwithTimeoutThread_Stop);
  return 0LL;
}
